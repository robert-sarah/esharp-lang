#ifndef ESHARP_AI_H
#define ESHARP_AI_H

#include <stdlib.h>

typedef struct {
    float* data;
    int rows;
    int cols;
} ESharpTensor;

ESharpTensor* esharp_ai_create_tensor(int rows, int cols);
void esharp_ai_matmul(ESharpTensor* a, ESharpTensor* b, ESharpTensor* res);
void esharp_ai_free_tensor(ESharpTensor* t);

#endif
