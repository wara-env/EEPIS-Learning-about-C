#include <stdio.h>

int main() {
    int a, b, c, result;

    printf("Masukkan 3 angka: "); // [cite: 185]
    scanf("%d %d %d", &a, &b, &c);

    // Menggunakan potongan program dari modul [cite: 175-183]
    if (a < b) {
        if (a < c)
            result = a;
        else
            result = c;
    } 
    else if (b < c) {
        result = b;
    } 
    else {
        result = c;
    }

    printf("Angka yang terkecil adalah %d\n", result); // [cite: 186]

    return 0;
}