#include <stdio.h>

int binarySearch(int a[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;  

        if (a[mid] == x) {
            return mid;  
        } else if (a[mid] < x) {
            left = mid + 1;  
        } else {
            right = mid - 1; 
        }
    }

    return 0; 
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang da sap xep: ");
    scanf("%d", &n);

    int a[n];
    printf("Nhap cac phan tu cua mang tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int x;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    int index = binarySearch(a, n, x);

    if (index != -1)
        printf("Tim thay %d tai chi so %d.\n", x, index);
    else
        printf("Khong tim thay %d trong mang.\n", x);

    return 0;
}