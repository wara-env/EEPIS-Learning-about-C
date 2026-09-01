#include <stdio.h>
#include <string.h>

int main() {
    char kalimat[100];
    int i, panjang, isPalindrom = 1;

    printf("Kalimat : ");
    fgets(kalimat, sizeof(kalimat), stdin);
    kalimat[strcspn(kalimat, "\n")] = 0; // Menghapus karakter enter (newline)

    panjang = strlen(kalimat);

    // Mengecek dari depan dan belakang secara bersamaan
    for(i = 0; i < panjang / 2; i++) {
        if(kalimat[i] != kalimat[panjang - 1 - i]) {
            isPalindrom = 0; // Jika ada yang beda, bukan palindrom
            break;
        }
    }

    if(isPalindrom) {
        printf("Termasuk PALINDROM\n");
    } else {
        printf("Bukan PALINDROM\n");
    }

    return 0;
}