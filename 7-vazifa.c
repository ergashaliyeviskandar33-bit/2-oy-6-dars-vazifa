#include <stdio.h>
#include <string.h>

int main() {
    char username[100];
    int togri = 1;

    printf("Username kiriting: ");
    fgets(username, sizeof(username), stdin);
    username[strcspn(username, "\n")] = '\0';   // enter belgisini olib tashlash

   
    if (strlen(username) < 5) {
        togri = 0;
    }

   
    for (int i = 0; username[i] != '\0'; i++) {
        if (username[i] == ' ') {
            togri = 0;
            break;
        }
    }

    
    if (togri) {
        printf("Username to'g'ri\n");
    } else {
        printf("Username noto'g'ri\n");
    }

    return 0;
}