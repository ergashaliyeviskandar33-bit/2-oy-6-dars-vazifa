#include <stdio.h>
#include <string.h>

int main() {
    char gap[200];
    int bosh = 0;

    printf("Gap kiriting: ");
    fgets(gap, sizeof(gap), stdin);
    gap[strcspn(gap, "\n")] = '\0';  

    for (int i = 0; gap[i] != '\0'; i++) {
        if (gap[i] == ' ') {
            bosh++;
        }
    }

    printf("Bo'sh joylar soni: %d\n", bosh);
    printf("So'zlar soni: %d\n", bosh + 1);

    return 0;
}