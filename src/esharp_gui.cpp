#include <QApplication>
#include <QMainWindow>
#include <QPushButton>
#include "../include/esharp_gui.h"

static int argc = 1;
static char* argv[] = {(char*)"esharp_app", NULL};
static QApplication* app = nullptr;

extern "C" {

ESharpWindow esharp_create_window(const char* title, int width, int height) {
    if (!app) app = new QApplication(argc, argv);
    QMainWindow* window = new QMainWindow();
    window->setWindowTitle(title);
    window->resize(width, height);
    return (ESharpWindow)window;
}

void esharp_window_show(ESharpWindow window) {
    ((QMainWindow*)window)->show();
}

ESharpButton esharp_create_button(ESharpWindow window, const char* text, int x, int y) {
    QPushButton* button = new QPushButton(text, (QMainWindow*)window);
    button->move(x, y);
    button->show();
    return (ESharpButton)button;
}

void esharp_run_app() {
    if (app) app->exec();
}

}
