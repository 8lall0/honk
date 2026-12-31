// Running programs: a Honk run configuration (honk run <dir> <args>), made
// from a .hk file's context, and a run icon on func main.
package honk.jetbrains

import com.intellij.execution.Executor
import com.intellij.execution.actions.ConfigurationContext
import com.intellij.execution.actions.LazyRunConfigurationProducer
import com.intellij.execution.configurations.CommandLineState
import com.intellij.execution.configurations.ConfigurationFactory
import com.intellij.execution.configurations.ConfigurationTypeBase
import com.intellij.execution.configurations.RunConfiguration
import com.intellij.execution.configurations.RunConfigurationBase
import com.intellij.execution.configurations.RunConfigurationOptions
import com.intellij.execution.configurations.RunProfileState
import com.intellij.execution.configurations.RuntimeConfigurationError
import com.intellij.execution.lineMarker.ExecutorAction
import com.intellij.execution.lineMarker.RunLineMarkerContributor
import com.intellij.execution.process.ColoredProcessHandler
import com.intellij.execution.process.ProcessHandler
import com.intellij.execution.process.ProcessTerminatedListener
import com.intellij.execution.runners.ExecutionEnvironment
import com.intellij.icons.AllIcons
import com.intellij.openapi.fileEditor.FileDocumentManager
import com.intellij.openapi.options.SettingsEditor
import com.intellij.openapi.project.Project
import com.intellij.openapi.util.Ref
import com.intellij.psi.PsiElement
import com.intellij.psi.util.PsiTreeUtil
import com.intellij.ui.components.JBTextField
import com.intellij.util.execution.ParametersListUtil
import com.intellij.util.ui.FormBuilder
import java.io.File
import javax.swing.JComponent

class HonkRunConfigurationType : ConfigurationTypeBase(ID, "Honk", "Run a Honk program with honk run", HonkIcons.FILE) {
    init {
        addFactory(HonkConfigurationFactory(this))
    }

    companion object {
        const val ID = "HonkRun"
    }
}

class HonkConfigurationFactory(type: HonkRunConfigurationType) : ConfigurationFactory(type) {
    override fun getId() = HonkRunConfigurationType.ID
    override fun createTemplateConfiguration(project: Project): RunConfiguration =
        HonkRunConfiguration(project, this, "Honk")

    override fun getOptionsClass() = HonkRunOptions::class.java
}

class HonkRunOptions : RunConfigurationOptions() {
    private val directoryProp = string("").provideDelegate(this, "directory")
    private val argumentsProp = string("").provideDelegate(this, "arguments")

    var directory: String
        get() = directoryProp.getValue(this) ?: ""
        set(v) = directoryProp.setValue(this, v)

    var arguments: String
        get() = argumentsProp.getValue(this) ?: ""
        set(v) = argumentsProp.setValue(this, v)
}

class HonkRunConfiguration(project: Project, factory: ConfigurationFactory, name: String) :
    RunConfigurationBase<HonkRunOptions>(project, factory, name) {

    public override fun getOptions() = super.getOptions() as HonkRunOptions

    override fun getConfigurationEditor(): SettingsEditor<out RunConfiguration> = HonkRunSettingsEditor()

    override fun checkConfiguration() {
        val dir = options.directory
        if (dir.isBlank() || !File(dir).isDirectory) {
            throw RuntimeConfigurationError("Choose the directory of the program's main module")
        }
        if (HonkTool.projectRoot(File(dir)) == null) {
            throw RuntimeConfigurationError("No honk.mod in $dir or above it")
        }
    }

    override fun getState(executor: Executor, environment: ExecutionEnvironment): RunProfileState {
        val dir = File(options.directory)
        val args = ParametersListUtil.parse(options.arguments)
        return object : CommandLineState(environment) {
            override fun startProcess(): ProcessHandler {
                FileDocumentManager.getInstance().saveAllDocuments()
                val cmd = HonkTool.commandLine(dir, "run", ".", *args.toTypedArray())
                val handler = ColoredProcessHandler(cmd)
                ProcessTerminatedListener.attach(handler)
                return handler
            }
        }
    }
}

class HonkRunSettingsEditor : SettingsEditor<HonkRunConfiguration>() {
    private val directory = JBTextField()
    private val arguments = JBTextField()

    override fun resetEditorFrom(c: HonkRunConfiguration) {
        directory.text = c.options.directory
        arguments.text = c.options.arguments
    }

    override fun applyEditorTo(c: HonkRunConfiguration) {
        c.options.directory = directory.text.trim()
        c.options.arguments = arguments.text
    }

    override fun createEditor(): JComponent = FormBuilder.createFormBuilder()
        .addLabeledComponent("Main module directory:", directory)
        .addLabeledComponent("Program arguments:", arguments)
        .panel
}

// HonkRunConfigurationProducer makes "Run 'honk run dir'" from a .hk file:
// the program whose main module is the file's directory.
class HonkRunConfigurationProducer : LazyRunConfigurationProducer<HonkRunConfiguration>() {
    override fun getConfigurationFactory(): ConfigurationFactory =
        HonkRunConfigurationType().configurationFactories[0]

    private fun dirOf(context: ConfigurationContext): File? {
        val vf = context.location?.virtualFile ?: return null
        if (vf.extension != "hk" || !vf.isInLocalFileSystem) {
            return null
        }
        val dir = File(vf.path).parentFile ?: return null
        return if (HonkTool.projectRoot(dir) != null) dir else null
    }

    override fun setupConfigurationFromContext(
        configuration: HonkRunConfiguration, context: ConfigurationContext, sourceElement: Ref<PsiElement>,
    ): Boolean {
        val dir = dirOf(context) ?: return false
        configuration.options.directory = dir.path
        configuration.name = "honk run ${dir.name}"
        return true
    }

    override fun isConfigurationFromContext(configuration: HonkRunConfiguration, context: ConfigurationContext): Boolean {
        val dir = dirOf(context) ?: return false
        return configuration.options.directory == dir.path
    }
}

// HonkRunLineMarker puts a run icon on "func main".
class HonkRunLineMarker : RunLineMarkerContributor() {
    override fun getInfo(element: PsiElement): Info? {
        if (element.node.elementType != HonkTokens.IDENT || element.text != "main") {
            return null
        }
        val prev = PsiTreeUtil.prevVisibleLeaf(element) ?: return null
        val next = PsiTreeUtil.nextVisibleLeaf(element) ?: return null
        if (prev.text != "func" || next.node.elementType != HonkTokens.LPAREN) {
            return null
        }
        return Info(AllIcons.RunConfigurations.TestState.Run, ExecutorAction.getActions(0)) { "Run the program" }
    }
}
