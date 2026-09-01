#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];

    printf("Masukkan string pertama: ");
    if (fgets(str1, sizeof(str1), stdin) != NULL) {
        str1[strcspn(str1, "\n")] = 0;
    }

    printf("Masukkan string kedua: ");
    if (fgets(str2, sizeof(str2), stdin) != NULL) {
        str2[strcspn(str2, "\n")] = 0;
    }

    // Membandingkan string
    if(strcmp(str1, str2) == 0) {
        printf("kedua string sama\n");
    } else {
        printf("kedua string tidak sama\n");
    }

    return 0;
}