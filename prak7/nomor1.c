#include <stdio.h>

int jumlahGenap(int n) {
    int data, total = 0;
    for (int i = 1; i <= n; i++) {
        printf("Masukkan data ke-%d: ", i);
        scanf("%d", &data);
        
        // Cek apakah datanya genap
        if (data % 2 == 0) {
            total += data;
        }
    }
    return total;
}

int main() {
    int n, hasil;
    printf("Masukkan jumlah data (n): ");
    scanf("%d", &n);
    
    hasil = jumlahGenap(n);
    
    printf("Total jumlah data genap adalah: %d\n", hasil);
    return 0;
}