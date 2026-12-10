#include <stdio.h>
#include <ctype.h>

void ChuHoa(char *s) {
    while (*s) {
        *s = toupper((unsigned char)*s);
        s++;
    }
}

void ChuThuong(char *s) {
    while (*s) {
        *s = tolower((unsigned char)*s);
        s++;
    }
}

int main() {
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    ChuHoa(s);
    printf("Chu hoa: %s", s);

    ChuThuong(s);
    printf("Chu thuong: %s", s);

    return 0;
}
