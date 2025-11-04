#include <stdio.h>

int main() {
    int n, i, x;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Nhap cac phan tu cua mang (da sap xep tang dan):\n");
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    int left = 0, right = n - 1, mid;
    int found = -1; 

    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == x) {
            found = mid; 
            break;
        } else if (arr[mid] < x) {
            left = mid + 1; 
        } else {
            right = mid - 1; 
        }
    }

    if (found != -1)
        printf("Phan tu %d duoc tim thay tai chi so %d.\n", x, found);
    else
        printf("Khong tim thay.\n");

    return 0;
}


