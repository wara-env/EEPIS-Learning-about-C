#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i;

    printf("Masukkan string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        str[strcspn(str, "\n")] = 0; // Menghapus newline

        // Iterasi dan ganti karakter
        for(i = 0; str[i] != '\0'; i++) {
            if(str[i] == 'a') {
                str[i] = 'i';
            } else if (str[i] == 'A') {
                str[i] = 'I';
            }
        }

        printf("Hasil: %s\n", str);
    }

    return 0;
}