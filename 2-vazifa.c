#include <stdio.h>
#include <string.h>

int main() {
    char text[200];
    char belgi;

    printf("Matn kiriting: ");
    fgets(text, sizeof(text), stdin);
    text[strcspn(text, "\n")] = '\0';  

    printf("Bitta belgi kiriting: ");
    scanf(" %c", &belgi);

    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] == 'a') {
            text[i] = belgi;
        }
    }

    printf("Natija: %s\n", text);

    return 0;
}