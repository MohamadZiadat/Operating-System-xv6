#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main() {
    printf("Memory size: %d bytes", memsize());

    int *p = (int *) malloc(20000);

    printf("\nAfter allocation: %d bytes", memsize());

    free(p);

    printf("\nAfter freeing: %d bytes\n", memsize());

    //Most memory allocators (like malloc) keep the freed memory in a free list for reuse, instead of releasing it back to the OS immediately.
    //Why?:
    //Releasing memory back to the OS is expensive.
    //Reuse improves performance for future allocations.
    //free() doesn't always call sbrk() to reduce the process size.

    return 0 ; 
}