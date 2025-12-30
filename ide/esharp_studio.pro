QT += widgets gui core
TARGET = esharp_studio
TEMPLATE = app

SOURCES += src/main_window.cpp
INCLUDEPATH += ../include

# Enable MOC
CONFIG += c++11
