#include <stdio.h>
#include <string.h>

int main() {
    char s[200];
    char *p;
    int dem = 0;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    p = s;

    while ((p = strstr(p, "th")) != NULL) {
        dem++;
        p += 2;
    }

    printf("So lan xuat hien th: %d", dem);

    return 0;
}
