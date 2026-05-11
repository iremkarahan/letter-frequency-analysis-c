#include <stdio.h>   
#include <ctype.h>

int main() {
    char metin[1000];
    int harfSayaci[26] = {0};

    printf("Metni girin: ");
    fgets(metin, sizeof(metin), stdin);

    for (int i = 0; metin[i] != '\0'; i++) {
        if (isalpha(metin[i])) {
            char kucukHarf = tolower(metin[i]);
            harfSayaci[kucukHarf - 'a']++;
        }
    }

    printf("\nHarf Frekanslarý:\n");
    for (int i = 0; i < 26; i++) {
        if (harfSayaci[i] > 0)
            printf("%c: %d\n", i + 'a', harfSayaci[i]);
    }

    return 0;
}

