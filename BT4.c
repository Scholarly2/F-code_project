#include <stdio.h>
int countPass(int *arr, int n);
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
	int count = countPass(arr,n);
	printf("Pass: %d",count);
	return 0;
}
int countPass(int *arr, int n)
{
	int count=0;
	int *ptr = arr;
	for (int i=0; i<n; i++)
	{
		if(*ptr > 5 || *ptr == 5) {
			count++;
		}
		ptr++;
	}
	return count;
}
