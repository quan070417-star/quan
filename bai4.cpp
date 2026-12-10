#include <stdio.h>
#include <ctype.h>

void XoaKhoangTrang(char *s) {
    char *p = s;
    char *q = s;
    int space = 1;

    while (*p != '\0') {
        if (!isspace((unsigned char)*p)) {
            *q++ = *p;
            space = 0;
        }
        else if (!space) {
            *q++ = ' ';
            space = 1;
        }
        p++;
    }

    if (q > s && *(q - 1) == ' ')
        q--;

    *q = '\0';
}

int main() {
    char s[200];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    XoaKhoangTrang(s);

    printf("Chuoi sau khi xu ly: %s", s);

    return 0;
}
