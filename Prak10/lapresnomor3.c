#include <stdio.h>
#include <string.h>

int main() {
    char kata[] = "POLITEKNIK";
    int len = strlen(kata);
    int i, j;

    // Outer loop: mengatur batas panjang kata yang dicetak per baris
    // Dimulai dari 1 huruf naik hingga panjang maksimal (10)
    for (i = 1; i <= len; i++) {
        // Inner loop: mencetak karakter dari indeks 0 sampai batas i
        for (j = 0; j < i; j++) {
            printf("%c", kata[j]);
        }
        printf("\n"); // Pindah ke baris baru setelah satu kata tercetak
    }

    return 0;
}