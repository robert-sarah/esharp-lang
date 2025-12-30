#include <QMainWindow>
#include <QTextEdit>
#include <QVBoxLayout>
#include <QPushButton>
#include <QProcess>
#include <QFileDialog>
#include <QMenuBar>
#include <QToolBar>
#include <QStatusBar>
#include <QApplication>

class ESharpStudio : public QMainWindow {
    Q_OBJECT
public:
    ESharpStudio() {
        setWindowTitle("e# Studio - Professional IDE");
        resize(1024, 768);

        // Editor
        editor = new QTextEdit(this);
        editor->setFontFamily("Courier New");
        editor->setFontPointSize(12);
        setCentralWidget(editor);

        // Output Console
        outputConsole = new QTextEdit(this);
        outputConsole->setReadOnly(true);
        outputConsole->setMaximumHeight(200);
        outputConsole->setStyleSheet("background-color: #1e1e1e; color: #d4d4d4;");

        QWidget* central = new QWidget();
        QVBoxLayout* layout = new QVBoxLayout(central);
        layout->addWidget(editor);
        layout->addWidget(outputConsole);
        setCentralWidget(central);

        createActions();
    }

private slots:
    void compileAndRun() {
        QString code = editor->toPlainText();
        QFile file("temp.esharp");
        if (file.open(QIODevice::WriteOnly)) {
            file.write(code.toUtf8());
            file.close();
        }

        outputConsole->append("Compiling e# code...");
        QProcess* process = new QProcess(this);
        process->start("./esharp", QStringList() << "temp.esharp");
        process->waitForFinished();
        outputConsole->append(process->readAllStandardOutput());
        
        if (process->exitCode() == 0) {
            outputConsole->append("Running output...");
            QProcess* runProcess = new QProcess(this);
            runProcess->start("./output");
            runProcess->waitForFinished();
            outputConsole->append(runProcess->readAllStandardOutput());
        }
    }

private:
    QTextEdit* editor;
    QTextEdit* outputConsole;

    void createActions() {
        QToolBar* toolBar = addToolBar("Main");
        QPushButton* runBtn = new QPushButton("Run e#", this);
        connect(runBtn, &QPushButton::clicked, this, &ESharpStudio::compileAndRun);
        toolBar->addWidget(runBtn);
    }
};

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    ESharpStudio window;
    window.show();
    return app.exec();
}

#include "main_window.moc"
