#include <stdio.h>
#include <stdlib.h> 

int tongchuso(int n) {
    
	int sum = 0;
    while (n > 0) {
        sum += n % 10; 
        n /= 10;       
    }
    return sum;
}

int main() {
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    printf("Tong cac chu so cua %d la: %d\n", n, tongchuso(n));

    return 0;
}