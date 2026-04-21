#include <stdio.h>

void function_example() {
    printf("I am a function!\n");
}

int main() {
    int   nums[3] = {10, 20, 30};
    int   *p_int  = nums;
    char  *p_char = (char*)nums;

    printf("--- Pointer Arithmetic ---\n");
    printf("int pointer start:  %p, next (+1): %p (diff: %ld bytes)\n", 
            (void*)p_int, (void*)(p_int + 1), (long)((void*)(p_int + 1) - (void*)p_int));
    printf("char pointer start: %p, next (+1): %p (diff: %ld bytes)\n", 
            (void*)p_char, (void*)(p_char + 1), (long)((void*)(p_char + 1) - (void*)p_char));

    printf("\n--- Array as Memory Block ---\n");
    for (int i = 0; i < 3; i++) {
        // nums[i] と *(nums + i) は全く同じ意味
        printf("nums[%d] address: %p, value: %d\n", i, (void*)&nums[i], *(nums + i));
    }

    printf("\n--- Function Pointer ---\n");
    // 関数もメモリ上のアドレスに過ぎない
    void (*ptr_func)() = function_example;
    printf("Function 'function_example' address: %p\n", (void*)ptr_func);
    ptr_func(); // アドレスを呼び出す

    return 0;
}
