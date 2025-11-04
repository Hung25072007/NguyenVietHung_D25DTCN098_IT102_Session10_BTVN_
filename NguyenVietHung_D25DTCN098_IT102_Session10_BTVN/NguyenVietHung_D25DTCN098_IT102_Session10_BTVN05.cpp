#include <stdio.h>

int main() {
    int n, x, i, count = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap so can tim: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            count++;
        }
    }

    if (count > 0)
        printf("Phan tu %d xuat hien %d lan trong mang.\n", x, count);
    else
        printf("Khong tim thay phan tu %d trong mang.\n", x);

    return 0;
}

