#include <stdio.h>

int main() {
    int n;
    printf("Masukkan jumlah karakter yang akan dihitung: ");
    scanf("%d", &n);

    char arr[n];
    int freq[26] = {0}; // Array untuk menyimpan frekuensi huruf a-z

    for(int i = 0; i < n; i++) {
        printf("Masukkan karakter ke-%d: ", i+1);
        scanf(" %c", &arr[i]); // Spasi sebelum %c untuk mengabaikan karakter newline (enter)
        
        // Memastikan karakter adalah huruf kecil a-z
        if(arr[i] >= 'a' && arr[i] <= 'z') {
            freq[arr[i] - 'a']++; // Menambah counter pada indeks yang sesuai
        }
    }

    printf("\n");
    for(int i = 0; i < 26; i++) {
        if(freq[i] > 0) {
            printf("Frekuensi %c=%d\n", i + 'a', freq[i]);
        }
    }
    
    return 0;
}