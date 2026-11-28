#include <stdio.h>
#include <string.h>

int main() {
    char soz[100];
    int sanoq[256] = {0};   

    printf("So'z kiriting: ");
    scanf("%99s", soz);

    int uzunlik = strlen(soz);

    
    for (int i = 0; i < uzunlik; i++) {
        sanoq[(unsigned char)soz[i]]++;
    }

    
    for (int i = 0; i < uzunlik; i++) {
        unsigned char h = soz[i];
        if (sanoq[h] > 0) {
            printf("%c - %d ta\n", h, sanoq[h]);
            sanoq[h] = 0;   
        }
    }

    return 0;
}