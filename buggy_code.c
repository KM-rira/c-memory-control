#include <stdio.h>
#include <stdlib.h>

void memory_leak() {
    int *leak = (int*)malloc(sizeof(int) * 10);
    // free(leak); // あえて解放しない
    printf("Memory leaked!\n");
}

void heap_overflow() {
    int *array = (int*)malloc(sizeof(int) * 2);
    array[0] = 100;
    array[1] = 200;
    array[2] = 300; // 境界外アクセス！ (サイズ2なのに3番目に書き込み)
    printf("Heap overflow occurred!\n");
    free(array);
}

int main() {
    memory_leak();
    heap_overflow();
    return 0;
}
