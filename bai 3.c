#include <stdio.h>
#include <stdlib.h> 

int daonguoc(int n) {
    int am = n < 0;   
    n = abs(n);
    int dao = 0;

    while (n > 0) {
        dao = dao * 10 + n % 10; 
        n /= 10;                
    }
      return dao;
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    printf("So dao nguoc cua %d la: %d\n", n, daonguoc(n));

    return 0;
}