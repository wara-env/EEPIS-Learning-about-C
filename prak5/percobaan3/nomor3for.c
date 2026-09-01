#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));
    int acak = rand() % 100 + 1;
    int tebakan;
    
    for(tebakan = -1; tebakan != acak; ) {
        printf("Angka tebakan:");
        scanf("%d", &tebakan);
        
        if(tebakan < acak) printf("Tebakan terlalu kecil\n");
        else if(tebakan > acak) printf("Tebakan Terlalu besar\n");
        else printf("Tebakan benar\n");
    }
    
    return 0;
}