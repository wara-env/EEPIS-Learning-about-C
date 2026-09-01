#include <stdio.h>

int main() {
    int i = 1, num, total = 0;
    char lagi;
    
    // For loop tanpa batas angka, batasnya pakai kondisi karakter
    for(lagi = 'y'; lagi == 'y' || lagi == 'Y'; ) {
        printf("Masukkan bilangan ke-%d : ", i);
        scanf("%d", &num);
        total += num;
        i++;
        
        printf("Mau memasukkan data lagi [y/t] ? ");
        scanf(" %c", &lagi);
    }
    
    printf("Total bilangan = %d\n", total);
    return 0;
}