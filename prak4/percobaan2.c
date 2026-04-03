#include <stdio.h>

int main() {
    char huruf;

    printf("Masukkan nilai huruf: "); // [cite: 163]
    scanf(" %c", &huruf);

    switch (huruf) { // [cite: 103, 160]
        case 'A': case 'a': // [cite: 105, 161]
            printf("Nilai angka 4\n"); // [cite: 164]
            break; // [cite: 106]
        case 'B': case 'b':
            printf("Nilai angka 3\n");
            break;
        case 'C': case 'c':
            printf("Nilai angka 2\n");
            break;
        case 'D': case 'd':
            printf("Nilai angka 1\n");
            break;
        case 'E': case 'e':
            printf("Nilai angka 0\n"); // [cite: 166]
            break;
        default: // [cite: 111, 124]
            printf("Huruf tidak dikenali.\n");
            break;
    }

    return 0;
}