#include <stdio.h>

int main() {
    int permissions;

    printf("Enter permissions (sum of 1=READ, 2=WRITE, 4=EXECUTE): ");
    scanf("%d", &permissions);

    if (permissions & 4) {  // EXECUTE bit
        printf("Access granted: full control\n");
    } else {
        if ((permissions & 1) && (permissions & 2)) {  // READ + WRITE bits
            printf("Access granted: read and write\n");
        } else if ((permissions & 1) && !(permissions & 2)) {  // only READ bit
            printf("Access granted: read-only\n");
        } else {
            printf("Access denied\n");
        }
    }

    return 0;
}

