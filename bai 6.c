#include <stdio.h>

void tangdan(int arr[], int n){
	for(int i = 0; i < n - 1; i++){
		for(int j = 0; j < n - i - 1; j++){
			if(arr[j] > arr[j + 1]){
				int temp =arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

int main(){
	int n;
	printf("nhap so nguyen: ");
	scanf("%d", &n);
	
	int arr[n];
	
	printf("cac phan tu trong mang : \n");
	for(int i = 0; i < n; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	
	tangdan(arr, n);
	
	printf("mang sau khi sap sep la: ");
	for(int i = 0; i < n; i++){
		printf("%d ", arr[i]);
	}
	return 0;
}