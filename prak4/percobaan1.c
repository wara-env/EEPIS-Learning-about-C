#include <stdio.h>

int main() {
    int pilihan;
    float alas, tinggi, panjang, lebar, sisi, luas;

    printf("Masukkan pilihan anda (1:Segitiga, 2:Persegi Panjang, 3:Bujur Sangkar): ");
    scanf("%d", &pilihan);

    if (pilihan == 1) { // [cite: 154]
        printf("Masukkan alas dan tinggi: ");
        scanf("%f %f", &alas, &tinggi); // [cite: 155]
        luas = 0.5 * alas * tinggi;
        printf("Jadi luasnya adalah %.0f\n", luas); // [cite: 156]
    } 
    else if (pilihan == 2) { // [cite: 157]
        printf("Masukkan panjang dan lebar: ");
        scanf("%f %f", &panjang, &lebar); // [cite: 158]
        luas = panjang * lebar;
        printf("Jadi luasnya adalah %.0f\n", luas); // [cite: 159]
    } 
    else if (pilihan == 3) {
        printf("Masukkan sisi: ");
        scanf("%f", &sisi);
        luas = sisi * sisi;
        printf("Jadi luasnya adalah %.0f\n", luas);
    } 
    else {
        printf("Pilihan tidak valid!\n");
    }

    return 0;
}