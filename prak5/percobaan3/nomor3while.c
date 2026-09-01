#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL)); // Biar angka acaknya ganti tiap program jalan
    int acak = rand() % 100 + 1; // Bikin angka acak 1 - 100
    int tebakan = -1; // Set angka awal yang nggak mungkin jadi jawaban
    
    // (Biar persis kaya tampilan modul, kalau mau hardcode angkanya, ganti acak = 50;)
    
    while(tebakan != acak) {
        printf("Angka tebakan:");
        scanf("%d", &tebakan);
        
        if(tebakan < acak) {
            printf("Tebakan terlalu kecil\n");
        } else if(tebakan > acak) {
            printf("Tebakan Terlalu besar\n");
        } else {
            printf("Tebakan benar\n");
        }
    }
    return 0;
}