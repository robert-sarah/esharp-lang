#ifndef ESHARP_STD_H
#define ESHARP_STD_H

#include <stdlib.h>
#include <stdio.h>

// Macros complexes pour simuler la puissance de C17
#define ESHARP_ALLOC(type, count) (type*)malloc(sizeof(type) * count)
#define ESHARP_FREE(ptr) free(ptr)

// Système de log complexe
#define ESHARP_LOG(msg) printf("[e# LOG] %s:%d: %s\n", __FILE__, __LINE__, msg)

typedef struct {
    void* data;
    size_t size;
} ESharpBuffer;

#endif
