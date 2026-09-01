#include <stdio.h>

// Fungsi untuk menghitung total jumlah data
int hitungTotal(int arr[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += arr[i];
    }
    return total;
}

// Fungsi untuk menghitung rata-rata
float hitungRataRata(int total, int n) {
    return (float)total / n;
}

int main() {
    int n;
    printf("Masukkan jumlah data (n): ");
    scanf("%d", &n);
    
    int arr[n]; // Menggunakan array untuk menyimpan input
    for(int i = 0; i < n; i++) {
        printf("Masukkan data ke-%d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    int total = hitungTotal(arr, n);
    float rataRata = hitungRataRata(total, n);
    
    printf("\nTotal Penjumlahan: %d\n", total);
    printf("Rata-rata: %.2f\n", rataRata);
    
    return 0;
}