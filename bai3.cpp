#include <stdio.h>
#include <string.h>

int main() {
    char hoten[100];
    char *p;

    printf("Nhap ho ten: ");
    fgets(hoten, sizeof(hoten), stdin);

    hoten[strcspn(hoten, "\n")] = '\0';

    p = strrchr(hoten, ' ');

    if (p != NULL) {
        *p = '\0';

        printf("Ho va ten dem: %s\n", hoten);
        printf("Ten: %s\n", p + 1);
    } else {
        printf("Ten: %s\n", hoten);
    }

    return 0;
}
