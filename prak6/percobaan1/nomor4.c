#include <stdio.h>

int main() {
    float A, B, hasil;

    printf("Masukkan nilai A: ");
    scanf("%f", &A);
    printf("Masukkan nilai B: ");
    scanf("%f", &B);

    // Seleksi kondisi variabel B
    if (B == 0) {
        goto Tak_berhingga;
    }

    hasil = A / B;
    printf("Hasil pembagian A / B = %.2f\n", hasil);
    
    // Return 0 agar program selesai dan tidak masuk ke label di bawahnya
    return 0;

Tak_berhingga:
    printf("Proses program melompat ke label Tak_berhingga karena nilai B = 0\n");
    printf("Hasil: Tak Berhingga (Division by Zero)\n");

    return 0;
}