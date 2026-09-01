#include <stdio.h>

int main() {
    int i, j;

    // Loop luar untuk mengatur baris (1 sampai 3)
    for(i = 1; i <= 3; i++) {
        
        // Loop dalam untuk mengatur kolom (1 sampai 5)
        for(j = 1; j <= 5; j++) {
            // Cetak hasil perkalian baris dikali kolom
            printf("%d\t", i * j);
        }
        
        // Pindah baris setelah satu baris angka selesai
        printf("\n");
    }

    return 0;
}