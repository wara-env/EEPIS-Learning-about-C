#include <stdio.h>
#include <string.h>

int main() {
    char kata[] = "POLITEKNIK";
    int len = strlen(kata);
    int i, j;

    // Outer loop: mengatur batas panjang kata yang dicetak per baris
    // Dimulai dari panjang maksimal (10) turun hingga 1
    for (i = len; i > 0; i--) {
        // Inner loop: mencetak karakter dari indeks 0 sampai batas i
        for (j = 0; j < i; j++) {
            printf("%c", kata[j]);
        }
        printf("\n"); // Pindah ke baris baru setelah satu kata tercetak
    }

    return 0;
}