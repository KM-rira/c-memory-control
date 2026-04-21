#include <stdio.h>

void trace_stack(int depth) {
    int local_var; // スタック上に配置されるローカル変数
    
    printf("Depth %d: local_var address = %p\n", depth, (void*)&local_var);

    if (depth < 3) {
        trace_stack(depth + 1);
    }
}

int main() {
    int main_var;
    printf("Main:     main_var address  = %p\n", (void*)&main_var);
    
    trace_stack(1);
    
    return 0;
}
