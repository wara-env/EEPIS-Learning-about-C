#include <stdio.h>

int main() {
    char jwb = 'x'; // Inisialisasi awal ngasal biar masuk loop
    
    while(jwb != 's' && jwb != 'b') {
        printf("Anda sudah sholat??(s/b) ");
        scanf(" %c", &jwb);
    }
    
    if(jwb == 's') printf("Bagus!\n");
    else printf("Sholat adalah ibadah\n");
    
    return 0;
}