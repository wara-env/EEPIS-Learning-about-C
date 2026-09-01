#include <stdio.h>

int main() {
    int n, i;
    float nilai, total = 0, rata_rata;

    printf("banyaknya data?");
    scanf("%d", &n);
    printf("\n");

    for(i = 1; i <= n; i++) {
        printf("data ke  %d?", i);
        scanf("%f", &nilai);

        // Validasi: jika nilai negatif, ulangi input untuk data ini
        if(nilai < 0) {
            i--; // Mengurangi index agar data ke-x diulang kembali
            continue; // Langsung balik ke awal loop (increment i++ akan dijalankan)
        }

        total += nilai;
    }

    rata_rata = total / n;

    printf("\nbanyaknya mahasiswa          =%d", n);
    printf("\ntotal nilai mahasiswa         =%f", total);
    printf("\nrata-rata nilai mahasiswa     =%f\n", rata_rata);

    return 0;
}