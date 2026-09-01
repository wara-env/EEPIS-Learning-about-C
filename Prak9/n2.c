#include <stdio.h>

int main() {
    // Inisialisasi langsung matriks 2x2
    int mat1[2][2] = {{5, 2}, {3, 1}};
    int mat2[2][2] = {{1, 4}, {2, 6}};
    int hasil[2][2];

    printf("Matriks 1:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) printf("%d ", mat1[i][j]);
        printf("\n");
    }

    printf("\nMatriks 2:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) printf("%d ", mat2[i][j]);
        printf("\n");
    }

    printf("\nHasil Penjumlahan Matriks:\n");
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            hasil[i][j] = mat1[i][j] + mat2[i][j];
            printf("%d ", hasil[i][j]);
        }
        printf("\n");
    }

    return 0;
}