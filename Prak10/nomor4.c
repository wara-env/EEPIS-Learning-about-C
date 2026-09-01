#include <stdio.h>
#include <string.h>

int main() {
    int n = 4; // Jumlah nama
    char nama[4][100]; // Array 2D untuk menyimpan 4 nama, maks 100 karakter
    char temp[100]; // Variabel sementara untuk menukar string
    int i, j;

    printf("Sebelum diurutkan\n");
    for(i = 0; i < n; i++) {
        printf("Nama ke-%d: ", i + 1);
        if (fgets(nama[i], sizeof(nama[i]), stdin) != NULL) {
            nama[i][strcspn(nama[i], "\n")] = 0;
        }
    }

    // Proses pengurutan menggunakan Bubble Sort
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {
            // Jika nama ke-j lebih besar (alfabetis mundur) dari setelahnya, tukar posisi
            if(strcmp(nama[j], nama[j+1]) > 0) {
                strcpy(temp, nama[j]);
                strcpy(nama[j], nama[j+1]);
                strcpy(nama[j+1], temp);
            }
        }
    }

    printf("\nSesudah diurutkan\n");
    for(i = 0; i < n; i++) {
        printf("Nama ke-%d: %s\n", i + 1, nama[i]);
    }

    return 0;
}