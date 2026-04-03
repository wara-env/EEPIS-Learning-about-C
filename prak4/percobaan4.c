#include <stdio.h>

int main() {
    char huruf;

    printf("Masukkan nilai huruf: ");
    scanf(" %c", &huruf);

    if (huruf == 'A' || huruf == 'a') { // [cite: 161]
        printf("Nilai angka 4\n");
    } 
    else if (huruf == 'B' || huruf == 'b') {
        printf("Nilai angka 3\n");
    } 
    else if (huruf == 'C' || huruf == 'c') {
        printf("Nilai angka 2\n");
    } 
    else if (huruf == 'D' || huruf == 'd') {
        printf("Nilai angka 1\n");
    } 
    else if (huruf == 'E' || huruf == 'e') {
        printf("Nilai angka 0\n");
    } 
    else {
        printf("Huruf tidak valid.\n");
    }

    return 0;
}