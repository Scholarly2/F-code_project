#include <stdio.h>
int sum(int *arr, int n);
int main()
{
	int n;
	printf("Nhap so sinh vien: ");
	scanf("%d", &n);
	int arr[n];
	int *ptr = arr;
	for (int i=0; i<n; i++)
	{
		printf("Diem sinh vien %d: ",i);
		scanf("%d", &*ptr);
		ptr++;
	}
	int Sum = sum(arr,n);
	printf("Tong diem: %d", Sum);
	return 0;
}
int sum(int *arr, int n)
{
	int sum;
	int *ptr = arr;
	for (int i=0; i<n; i++)
	{
		sum = sum + *ptr;//gia tri 0-1, 1-2
		ptr++;//tang vi tri/index
	}
	return sum;
}
