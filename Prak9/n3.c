#include <stdio.h>

int main() {
    int n;
    printf("Jumlah mahasiswa : ");
    scanf("%d", &n);

    // Array 2D untuk menyimpan nama, dan array 1D untuk rata-rata
    char nama[n][50];
    float rata_rata[n];

    for(int i = 0; i < n; i++) {
        printf("Nama Mahasiswa-%d : ", i+1);
        scanf(" %49[^\n]", nama[i]); // Membaca string yang bisa mengandung spasi

        int jml_nilai;
        printf("Jumlah nilai : ");
        scanf("%d", &jml_nilai);

        int total = 0, nilai;
        for(int j = 0; j < jml_nilai; j++) {
            printf("Nilai-%d : ", j+1);
            scanf("%d", &nilai);
            total += nilai;
        }
        // Menghitung rata-rata
        rata_rata[i] = (float)total / jml_nilai;
    }

    printf("\nOutput :\n");
    for(int i = 0; i < n; i++) {
        // Menggunakan %.0f agar outputnya genap tanpa desimal seperti di soal
        printf("Nilai rata-rata %s adalah %.0f.\n", nama[i], rata_rata[i]);
    }

    return 0;
}