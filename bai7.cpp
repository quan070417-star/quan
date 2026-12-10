#include <stdio.h>
#include <string.h>

int main() {
    char s[100];
    char *p;
    char *q;
    char temp;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    s[strcspn(s, "\n")] = '\0';

    p = s;
    q = s + strlen(s) - 1;

    while (p < q) {
        temp = *p;
        *p = *q;
        *q = temp;

        p++;
        q--;
    }

    printf("Chuoi dao nguoc: %s", s);

    return 0;
}
