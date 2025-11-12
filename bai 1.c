#include <stdio.h>


int hieu(int a, int b) {
    return a - b;
}


int tich(int a, int b) {
    return a * b;
}

int main() {
    int x, y;

    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &y);

    int kqhieu = hieu(x, y);
    int kqtich = tich(x, y);

    printf("Hieu la: %d\n", kqhieu);
    printf("Tich la: %d\n", kqtich);

    return 0;
}




