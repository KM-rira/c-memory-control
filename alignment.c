#include <stdio.h>

// パディングが発生する構造体
struct LooseStruct {
    char a;     // 1 byte
    // 3 bytes padding here
    int b;      // 4 bytes
    char c;     // 1 byte
    // 3 bytes padding here
};

// 並び順を工夫して隙間を詰めた構造体
struct PackedStruct {
    int b;      // 4 bytes
    char a;     // 1 byte
    char c;     // 1 byte
    // 2 bytes padding here (to align to 4)
};

int main() {
    struct LooseStruct  s1;
    struct PackedStruct s2;

    printf("--- LooseStruct ---\n");
    printf("Size: %zu bytes (Expected 1+4+1 = 6?)\n", sizeof(s1));
    printf("Addr a: %p\n", (void*)&s1.a);
    printf("Addr b: %p (Diff from a: %ld)\n", (void*)&s1.b, (long)((void*)&s1.b - (void*)&s1.a));
    printf("Addr c: %p (Diff from b: %ld)\n", (void*)&s1.c, (long)((void*)&s1.c - (void*)&s1.b));

    printf("\n--- PackedStruct ---\n");
    printf("Size: %zu bytes\n", sizeof(s2));
    printf("Addr b: %p\n", (void*)&s2.b);
    printf("Addr a: %p\n", (void*)&s2.a);
    printf("Addr c: %p\n", (void*)&s2.c);

    return 0;
}
