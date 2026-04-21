#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    // 現在のヒープの終端（プログラムブレーク）を取得
    void *current_break = sbrk(0);
    printf("Initial program break: %p\n", current_break);

    // 小さなメモリ確保
    void *ptr1 = malloc(1024);
    printf("\nAfter malloc(1KB):\n");
    printf("ptr1 address:          %p\n", ptr1);
    printf("Current program break: %p\n", sbrk(0));

    // 大きなメモリ確保
    // 通常、一定サイズ以上の確保には sbrk ではなく mmap が使われることが多い
    void *ptr2 = malloc(1024 * 1024 * 2); // 2MB
    printf("\nAfter malloc(2MB):\n");
    printf("ptr2 address:          %p\n", ptr2);
    printf("Current program break: %p\n", sbrk(0));

    free(ptr1);
    free(ptr2);

    return 0;
}
