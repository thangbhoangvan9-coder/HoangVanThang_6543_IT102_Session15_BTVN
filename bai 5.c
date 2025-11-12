#include <stdio.h>

void phantu(int arr[], int n){
	int maxvalue = arr[0];
	int maxcount = 0;
	for(int i = 0; i < n; i++){
		int count = 1;
		for(int j = i + 1; j < n; j ++){
			if(arr[i] == arr[j])
			count++;
		}
		
		  if (count > maxcount) {
            maxcount = count;
            maxvalue = arr[i];
	}
}
printf("so xuat hien nhieu nhat la %d, xuat hien %d lan", maxvalue, maxcount);
}

int main(){
	int n;
	
	printf("nhap so tu nhien: ");
	scanf("%d", &n);
	
	int arr[n];
	
	printf("cac phan tu trong mang la: ");
	for(int i = 0; i < n; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	
	phantu(arr, n);
	
	return 0;
}