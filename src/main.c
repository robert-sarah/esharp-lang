#include <stdio.h>
#include <stdlib.h>
#include "../include/tokens.h"

extern void generate_c_code(const char* esharp_source, const char* output_file);

int main(int argc, char** argv) {
    if (argc < 2) {
        printf("Usage: esharp <source_file>\n");
        return 1;
    }

    printf("Compiling e# source: %s...\n", argv[1]);
    
    // For now, we transpile to C and then use GCC
    generate_c_code(argv[1], "output.cpp");
    
    system("g++ output.cpp src/esharp_gui.cpp src/esharp_net.c src/esharp_core.c -o output -I/usr/include/x86_64-linux-gnu/qt5 -I/usr/include/x86_64-linux-gnu/qt5/QtWidgets -I/usr/include/x86_64-linux-gnu/qt5/QtGui -I/usr/include/x86_64-linux-gnu/qt5/QtCore -lQt5Widgets -lQt5Gui -lQt5Core -lpthread -fPIC");
    printf("Compilation successful. Run ./output to execute.\n");

    return 0;
}
