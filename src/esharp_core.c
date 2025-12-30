#include "../include/esharp_thread.h"
#include "../include/esharp_ai.h"
#include <stdio.h>

ESharpThread esharp_thread_create(ESharpThreadFunc func, void* arg) {
    ESharpThread thread;
    pthread_create(&thread, NULL, func, arg);
    return thread;
}

void esharp_thread_join(ESharpThread thread) {
    pthread_join(thread, NULL);
}

ESharpTensor* esharp_ai_create_tensor(int rows, int cols) {
    ESharpTensor* t = malloc(sizeof(ESharpTensor));
    t->data = calloc(rows * cols, sizeof(float));
    t->rows = rows;
    t->cols = cols;
    return t;
}

void esharp_ai_matmul(ESharpTensor* a, ESharpTensor* b, ESharpTensor* res) {
    for (int i = 0; i < a->rows; i++) {
        for (int j = 0; j < b->cols; j++) {
            for (int k = 0; k < a->cols; k++) {
                res->data[i * res->cols + j] += a->data[i * a->cols + k] * b->data[k * b->cols + j];
            }
        }
    }
}

void esharp_ai_free_tensor(ESharpTensor* t) {
    free(t->data);
    free(t);
}
