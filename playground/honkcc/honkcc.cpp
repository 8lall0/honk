// honkcc in.ll runtime.o out.wasm [0|1|2]: what clang does for honk build
// -os wasm (main.hk, clangWasm: keep the features and the linker's arguments
// the same), with only LLVM's optimizer, its WebAssembly half and lld.
#include "lld/Common/Driver.h"
#include "llvm/Analysis/TargetTransformInfo.h"
#include "llvm/CodeGen/TargetPassConfig.h"
#include "llvm/IR/LLVMContext.h"
#include "llvm/IR/LegacyPassManager.h"
#include "llvm/IR/Module.h"
#include "llvm/IR/Verifier.h"
#include "llvm/IRReader/IRReader.h"
#include "llvm/MC/TargetRegistry.h"
#include "llvm/Passes/PassBuilder.h"
#include "llvm/Support/CommandLine.h"
#include "llvm/Support/FileSystem.h"
#include "llvm/Support/SourceMgr.h"
#include "llvm/Support/raw_ostream.h"
#include "llvm/Target/TargetMachine.h"
#include <optional>

using namespace llvm;
LLD_HAS_DRIVER(wasm)
extern "C" {
void LLVMInitializeWebAssemblyTargetInfo();
void LLVMInitializeWebAssemblyTarget();
void LLVMInitializeWebAssemblyTargetMC();
void LLVMInitializeWebAssemblyAsmPrinter();
void LLVMInitializeWebAssemblyAsmParser();
}

int main(int argc, char **argv) {
    if (argc < 4) {
        errs() << "usage: honkcc in.ll runtime.o out.wasm [0|1|2]\n";
        return 2;
    }
    char level = argc > 4 ? argv[4][0] : '2';
    LLVMInitializeWebAssemblyTargetInfo();
    LLVMInitializeWebAssemblyTarget();
    LLVMInitializeWebAssemblyTargetMC();
    LLVMInitializeWebAssemblyAsmPrinter();
    LLVMInitializeWebAssemblyAsmParser();
    LLVMContext ctx;
    SMDiagnostic diag;
    auto m = parseIRFile(argv[1], diag, ctx);
    if (!m) {
        diag.print("honkcc", errs());
        return 1;
    }
    if (verifyModule(*m, &errs())) {
        return 1;
    }
    Triple triple("wasm64-unknown-unknown");
    std::string err;
    const Target *t = TargetRegistry::lookupTarget(triple, err);
    if (!t) {
        errs() << err << "\n";
        return 1;
    }
    TargetOptions options;
    options.FunctionSections = options.DataSections = true;
    std::unique_ptr<TargetMachine> tm(t->createTargetMachine(triple, "generic", "+bulk-memory,+simd128", options, Reloc::Static, std::nullopt,
        level == '0' ? CodeGenOptLevel::None : level == '1' ? CodeGenOptLevel::Less : CodeGenOptLevel::Default));
    m->setTargetTriple(triple);
    m->setDataLayout(tm->createDataLayout());
    for (Function &f : *m) {
        if (!f.isDeclaration()) {
            f.addFnAttr("target-cpu", "generic");
            f.addFnAttr("target-features", "+bulk-memory,+simd128");
        }
    }
    {
        LoopAnalysisManager lam;
        FunctionAnalysisManager fam;
        CGSCCAnalysisManager cam;
        ModuleAnalysisManager mam;
        PassBuilder pb(tm.get());
        pb.registerModuleAnalyses(mam);
        pb.registerCGSCCAnalyses(cam);
        pb.registerFunctionAnalyses(fam);
        pb.registerLoopAnalyses(lam);
        pb.crossRegisterProxies(lam, fam, cam, mam);
        ModulePassManager pm = level == '0' ? pb.buildO0DefaultPipeline(OptimizationLevel::O0)
                                            : pb.buildPerModuleDefaultPipeline(level == '1' ? OptimizationLevel::O1 : OptimizationLevel::O2);
        pm.run(*m, mam);
    }
    std::string obj = std::string(argv[3]) + ".o";
    {
        std::error_code ec;
        raw_fd_ostream out(obj, ec, sys::fs::OF_None);
        legacy::PassManager pm;
        if (ec || tm->addPassesToEmitFile(pm, out, nullptr, CodeGenFileType::ObjectFile)) {
            errs() << "cannot write " << obj << "\n";
            return 1;
        }
        pm.run(*m);
    }
    const char *args[] = {"wasm-ld", "-mwasm64", obj.c_str(), argv[2], "-o", argv[3], "--no-entry", "--export=honk_start", "--export-if-defined=honk_g_enter",
        "--export=__stack_pointer", "--allow-undefined", "--stack-first", "--max-memory=17179869184", "-z", "stack-size=8388608", "--gc-sections", "--strip-debug"};
    lld::Result r = lld::lldMain(args, outs(), errs(), {{lld::Wasm, &lld::wasm::link}});
    return r.retCode;
}
