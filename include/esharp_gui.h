#ifndef ESHARP_GUI_H
#define ESHARP_GUI_H

#ifdef __cplusplus
extern "C" {
#endif

// Définitions opaques pour le C
typedef void* ESharpWindow;
typedef void* ESharpButton;

ESharpWindow esharp_create_window(const char* title, int width, int height);
void esharp_window_show(ESharpWindow window);
ESharpButton esharp_create_button(ESharpWindow window, const char* text, int x, int y);
void esharp_run_app();

#ifdef __cplusplus
}
#endif

#endif
