#include <stdio.h>

// 1. Fungsi mengubah kaki (feet) ke inci
// 1 kaki = 12 inci
float f_to_i(float feet) {
    return feet * 12.0;
}

// 2. Fungsi mengubah inci ke centimeter
// 1 inci = 2.54 cm
float i_to_cm(float inches) {
    return inches * 2.54;
}

// 3. Fungsi mengubah centimeter ke meter
// 100 cm = 1 meter
float c_to_m(float cm) {
    return cm / 100.0;
}

int main() {
    float input_kaki, hasil_inci, hasil_cm, hasil_meter;

    // Meminta masukan dari pengguna
    printf("Masukkan ukuran dalam satuan kaki (feet): ");
    scanf("%f", &input_kaki);

    // Proses konversi secara berurutan
    hasil_inci = f_to_i(input_kaki);
    hasil_cm = i_to_cm(hasil_inci);
    hasil_meter = c_to_m(hasil_cm);

    // Menampilkan hasil
    printf("\n--- Hasil Konversi ---\n");
    printf("%.2f Kaki sama dengan %.2f Inci\n", input_kaki, hasil_inci);
    printf("%.2f Inci sama dengan %.2f Centimeter\n", hasil_inci, hasil_cm);
    printf("%.2f Centimeter sama dengan %.4f Meter\n", hasil_cm, hasil_meter);
    printf("\nJadi, %.2f Kaki = %.4f Meter\n", input_kaki, hasil_meter);

    return 0;
}