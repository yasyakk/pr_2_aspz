#include <stdio.h>
#include <stdlib.h>

int global_init = 5;
int global_uninit;
static int static_var;

int main() {
    int local;
    int *heap = malloc(10);

    printf("Text (main): %p\n", main);
    printf("Data (global_init): %p\n", &global_init);
    printf("BSS (global_uninit): %p\n", &global_uninit);
    printf("Static (BSS): %p\n", &static_var);
    printf("Heap: %p\n", heap);
    printf("Stack (local): %p\n", &local);

    return 0;
}
