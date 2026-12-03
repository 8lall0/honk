// The Honk extension's language server: `honk lsp` (lsp/ in the compiler's
// repository). The binary is the one Zed's settings name
// (lsp.honk.binary.path, with its arguments), else `honk` on the PATH.
use zed_extension_api::{self as zed, settings::LspSettings, LanguageServerId, Result};

struct HonkExtension;

impl zed::Extension for HonkExtension {
    fn new() -> Self {
        HonkExtension
    }

    fn language_server_command(
        &mut self,
        language_server_id: &LanguageServerId,
        worktree: &zed::Worktree,
    ) -> Result<zed::Command> {
        let binary = LspSettings::for_worktree(language_server_id.as_ref(), worktree)
            .ok()
            .and_then(|s| s.binary);
        let args = binary
            .as_ref()
            .and_then(|b| b.arguments.clone())
            .unwrap_or_else(|| vec!["lsp".to_string()]);
        let env = binary
            .as_ref()
            .and_then(|b| b.env.clone())
            .map(|e| e.into_iter().collect())
            .unwrap_or_default();
        if let Some(path) = binary.and_then(|b| b.path) {
            return Ok(zed::Command { command: path, args, env });
        }
        match worktree.which("honk") {
            Some(path) => Ok(zed::Command { command: path, args, env }),
            None => Err("honk is not on the PATH: install it, or set lsp.honk.binary.path in Zed's settings".to_string()),
        }
    }
}

zed::register_extension!(HonkExtension);
