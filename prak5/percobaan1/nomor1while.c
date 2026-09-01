#include <stdio.h>

int main() {
    int batas, jumlah = 0;
    int i = 1; // Inisialisasi di luar
    
    printf("Masukkan integer positif : ");
    scanf("%d", &batas);
    
    while(i <= batas) {
        jumlah += i;
        i++; // Increment di dalam loop
    }
    
    printf("Jumlah 1 sampai %d = %d\n", batas, jumlah);
    return 0;
}