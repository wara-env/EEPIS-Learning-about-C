#include <stdio.h>

int cariTerbesar(int a, int b, int c) {
    int max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    return max;
}

int main() {
    int a, b, c, max;
    
    puts("Masukkan 3 buah bilangan");
    scanf("%d %d %d", &a, &b, &c);
    
    max = cariTerbesar(a, b, c);
    
    printf("Nilai terbesar adalah %d\n", max);
    
    return 0;
}