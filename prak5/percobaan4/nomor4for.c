#include <stdio.h>

int main() {
    char jwb;
    
    for(jwb = 'x'; jwb != 's' && jwb != 'b'; ) {
        printf("Anda sudah sholat??(s/b) ");
        scanf(" %c", &jwb);
    }
    
    if(jwb == 's') printf("Bagus!\n");
    else printf("Sholat adalah ibadah\n");
    
    return 0;
}