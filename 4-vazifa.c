#include <stdio.h>
#include <string.h>

int main() {
    char username[50];
    char teskari[50];

    printf("Username kiriting: ");
    scanf("%49s", username);

    int uzunlik = strlen(username);

    for (int i = 0; i < uzunlik; i++) {
        teskari[i] = username[uzunlik - 1 - i];
    }
    teskari[uzunlik] = '\0';   

    printf("Asl username: %s\n", username);
    printf("Teskari username: %s\n", teskari);

    return 0;
}