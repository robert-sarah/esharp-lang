# e# (e-sharp) Programming Language

**e#** is a powerful, C-like programming language designed to bridge the gap between high-level simplicity and low-level complexity. It is implemented in C and transpiles to C for maximum performance and portability.

## Features
- **AI & Tensor Core**: Native support for matrix operations and AI model integration.
- **Massive Multi-threading**: Easy-to-use thread management for parallel processing.
- **Memory Safety**: Smart pointers (Shared/Unique) to prevent leaks and crashes.
- **Giga Power GUI**: Native Qt integration for professional desktop apps.
- **Advanced Networking**: Built-in TCP/UDP socket support for high-performance servers.
- **POO Support**: Classes, inheritance, and namespaces for modern software architecture.
- **C-like Syntax**: Familiar braces and semicolons.
- **Static Typing**: Robust type system.
- **Manual Memory Management**: Full control over pointers and allocation.
- **High Complexity**: Support for advanced metaprogramming and low-level optimizations.
- **C17 Compatibility**: Designed to be as complete as the C17 standard.

## e# Studio (IDE)
The project now includes **e# Studio**, a professional IDE built with Qt5.
- **Code Editor**: With integrated compilation.
- **Output Console**: Real-time feedback from the compiler and your app.
- **One-Click Run**: Compile and execute your e# code instantly.

To build the IDE:
```bash
cd ide
qmake
make
./esharp_studio
```

## Getting Started
### Prerequisites
- GCC (GNU Compiler Collection)
- Make
- Qt5 Development Tools (`qtbase5-dev`)

### Building the Compiler
```bash
make
```

### Compiling e# Code
```bash
./esharp examples/complex_test.esharp
./output
```

## Example
```esharp
int main() {
    int* ptr = alloc(int, 5);
    *ptr = 42;
    print(*ptr);
    free(ptr);
    return 0;
}
```

## License
MIT License
