#include <stdio.h>

int main() {
    int arr[10];
    int temp;

    printf("Input 10 bilangan:\n");
    for(int i = 0; i < 10; i++) {
        printf("Bilangan ke-%d: ", i+1);
        scanf("%d", &arr[i]);
    }

    // Algoritma Bubble Sort untuk Descending (Besar ke Kecil)
    for(int i = 0; i < 9; i++) {
        for(int j = 0; j < 9 - i; j++) {
            if(arr[j] < arr[j+1]) {
                // Proses penukaran posisi (swap)
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }

    printf("\nBilangan setelah diurutkan dari yang paling besar:\n");
    for(int i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}