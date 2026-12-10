#include <stdio.h>

void SapXep(int *a, int n) {
    int temp;

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (*(a + i) > *(a + j)) {
                temp = *(a + i);
                *(a + i) = *(a + j);
                *(a + j) = temp;
            }
        }
    }
}

int main() {
    int a[100], n;

    printf("Nhap n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    SapXep(a, n);

    printf("Mang tang dan: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nMang giam dan: ");
    for (int i = n - 1; i >= 0; i--)
        printf("%d ", a[i]);

    return 0;
}
