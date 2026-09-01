#include <stdio.h>

int main() {
    int batas, jumlah = 0;
    int i = 1;
    
    printf("Masukkan integer positif : ");
    scanf("%d", &batas);
    
    if (batas >= 1) { // Jaga-jaga kalau inputnya 0 atau negatif
        do {
            jumlah += i;
            i++;
        } while(i <= batas);
    }
    
    printf("Jumlah 1 sampai %d = %d\n", batas, jumlah);
    return 0;
}