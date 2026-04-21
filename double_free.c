#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("Step 1: Allocating memory...\n");
    int *ptr = (int*)malloc(100);

    printf("Step 2: First free (Returning to OS)...\n");
    free(ptr);

    printf("Step 3: Second free (Double Free!)...\n");
    // 同じアドレスをもう一度返そうとする
    free(ptr); 

    printf("This line will probably not be printed.\n");
    return 0;
}
