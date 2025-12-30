#ifndef ESHARP_THREAD_H
#define ESHARP_THREAD_H

#include <pthread.h>

typedef pthread_t ESharpThread;
typedef void* (*ESharpThreadFunc)(void*);

ESharpThread esharp_thread_create(ESharpThreadFunc func, void* arg);
void esharp_thread_join(ESharpThread thread);

#endif
