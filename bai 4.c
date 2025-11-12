#include <stdio.h>

int tongmang(int arr[], int n){
	int sum = 0;
	for(int i = 0; i < n; i++){
		sum += arr[i];
	}
	
	return sum;
}

int main(){
	int n;
	printf("nhap so tu nhien: ");
	scanf("%d", &n);
	
	int arr[n];
	
	printf("nhap cac phan tu trong mang : \n");
	for(int i = 0; i < n; i++){
		printf("arr[%d]= ", i);
		scanf("%d", &arr[i]);
	}
	
	printf("tong cac phan tu trong mang la : %d ", tongmang(arr, n));
	
	return 0;
}