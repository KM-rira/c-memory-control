#include <stdio.h>
#include <stdlib.h>

// データセグメント (初期化済みグローバル変数)
int global_initialized = 10;

// BSSセグメント (未初期化グローバル変数)
int global_uninitialized;

void function() {
    // スタックセグメント (ローカル変数)
    int stack_var = 5;
    printf("Stack variable address:     %p\n", (void*)&stack_var);
}

int main() {
    // ヒープセグメント (動的確保)
    int *heap_var = (int*)malloc(sizeof(int));

    printf("Text (code) address:        %p\n", (void*)main);
    printf("Data (initialized) address: %p\n", (void*)&global_initialized);
    printf("BSS (uninitialized) address:%p\n", (void*)&global_uninitialized);
    printf("Heap address:               %p\n", (void*)heap_var);
    
    function();

    free(heap_var);
    return 0;
}
