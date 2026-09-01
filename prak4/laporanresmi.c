#include <stdio.h>

int main() {
    int pilihan;
    float alas, tinggi, panjang, lebar, sisi, luas;

    printf("Menu Penghitungan Luas:\n");
    printf("1. Segitiga\n");
    printf("2. Persegi Panjang\n");
    printf("3. Bujur Sangkar\n");
    printf("Masukkan pilihan anda : ");
    scanf("%d", &pilihan);

    switch(pilihan) {
        case 1:
            printf("Masukkan alas dan tinggi : ");
            scanf("%f %f", &alas, &tinggi);
            luas = 0.5 * alas * tinggi;
            printf("Jadi luasnya adalah %.0f\n", luas);
            break;
        case 2:
            printf("Masukkan panjang dan lebar : ");
            scanf("%f %f", &panjang, &lebar);
            luas = panjang * lebar;
            printf("Jadi luasnya adalah %.0f\n", luas);
            break;
        case 3:
            // Sesuai soal, opsi 3 adalah bujur sangkar (persegi)
            printf("Masukkan sisi : ");
            scanf("%f", &sisi);
            luas = sisi * sisi;
            printf("Jadi luasnya adalah %.0f\n", luas);
            break;
        default:
            printf("Pilihan tidak valid!\n");
            break;
    }

    return 0;
}