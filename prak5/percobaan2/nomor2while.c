#include <stdio.h>

int main() {
    int i = 1, num, total = 0;
    char lagi = 'y'; // Set awal 'y' biar loop bisa jalan
    
    while(lagi == 'y' || lagi == 'Y') {
        printf("Masukkan bilangan ke-%d : ", i);
        scanf("%d", &num);
        total += num;
        i++;
        
        printf("Mau memasukkan data lagi [y/t] ? ");
        scanf(" %c", &lagi); // Spasi sebelum %c buat ngakalin enter (newline)
    }
    
    printf("Total bilangan = %d\n", total);
    return 0;
}