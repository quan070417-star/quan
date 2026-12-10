#include <stdio.h>

void TimMinMax(int a[], int n, int *max, int *min) {
    *max = a[0];
    *min = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] > *max)
            *max = a[i];

        if (a[i] < *min)
            *min = a[i];
    }
}

int main() {
    int a[100], n, max, min;

    printf("Nhap n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    TimMinMax(a, n, &max, &min);

    printf("So lon nhat: %d\n", max);
    printf("So nho nhat: %d\n", min);

    return 0;
}
