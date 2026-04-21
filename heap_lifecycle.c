#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    // 1. メモリの確保
    printf("--- Allocating Memory ---\n");
    int *ptr = (int*)malloc(sizeof(int));
    if (ptr == NULL) return 1; // 確保失敗のチェック

    *ptr = 12345;
    printf("Address: %p, Value: %d\n", (void*)ptr, *ptr);

    // 2. メモリの解放
    printf("\n--- Freeing Memory ---\n");
    free(ptr);
    printf("Memory freed.\n");

    // 3. ダングリングポインタ (非常に危険な状態)
    // 解放した後のアドレスにアクセスしてみる (挙動は未定義)
    printf("\n--- Accessing after free (Dangling Pointer) ---\n");
    printf("Address: %p, Value: %d (May be garbage or crash)\n", (void*)ptr, *ptr);

    // 4. 二重解放の危険性 (Double Free)
    // free(ptr); // これを行うと多くのシステムで即座にクラッシュします

    return 0;
}
