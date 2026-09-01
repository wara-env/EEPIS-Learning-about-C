#include <stdio.h>

int main() {
    char jwb;
    
    do {
        printf("Anda sudah sholat??(s/b) ");
        scanf(" %c", &jwb);
    } while(jwb != 's' && jwb != 'b'); // Akan terus muter kalau bukan 's' dan bukan 'b'
    
    if(jwb == 's') {
        printf("Bagus!\n");
    } else {
        printf("Sholat adalah ibadah\n");
    }
    
    return 0;
}