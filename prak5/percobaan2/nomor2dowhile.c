#include <stdio.h>

int main() {
    int i = 1, num, total = 0;
    char lagi;
    
    do {
        printf("Masukkan bilangan ke-%d : ", i);
        scanf("%d", &num);
        total += num;
        i++;
        
        printf("Mau memasukkan data lagi [y/t] ? ");
        scanf(" %c", &lagi);
    } while(lagi == 'y' || lagi == 'Y');
    
    printf("Total bilangan = %d\n", total);
    return 0;
}