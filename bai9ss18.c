#include <stdio.h>

void themArr(int *a, int *n, int val, int pos){
	for(int *p = a + *n; p > a + pos; p--){
		*p = *(p - 1);
	}
	*(a + pos) = val;
	(*n)++;
}

int main(){
	int arr[100] = {1, 3, 5, 7, 9};
	int n = 5;
	
	int val, pos;
	printf("nhap gia tri can them ");
	scanf("%d", &val);
	
	printf("nhap vi tri can them: ", n);
	scanf("%d", &pos);
	themArr(arr, &n, val, pos);
	
	printf("mang sau thi them \n");
	for(int *p = arr; p < arr + n; p++){
		printf("%d ", *p);
	}
	
	return 0;
}
