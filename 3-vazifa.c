#include <stdio.h>
#include <string.h>

int main() {
    char nickname[50];
    int raqamBor = 0;

    printf("Gaming nickname kiriting: ");
    scanf("%49s", nickname);

    for (int i = 0; nickname[i] != '\0'; i++) {
        if (nickname[i] >= '0' && nickname[i] <= '9') {
            raqamBor = 1;
            break;
        }
    }

    if (raqamBor) {
        printf("Nickname qabul qilindi\n");
    } else {
        printf("Nickname ichida raqam yo'q\n");
    }

    return 0;
}