#include <stdio.h>

int main() {
    int n, i, j;

    printf("masukkan nilai: ");
    scanf("%d", &n);

    // Bagian 1: Segitiga Atas (1 sampai n)
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            printf("✱");
        }
        printf("\n");
    }

    // Bagian 2: Segitiga Bawah (n-1 sampai 1)
    for(i = n - 1; i >= 1; i--) {
        for(j = 1; j <= i; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
    

