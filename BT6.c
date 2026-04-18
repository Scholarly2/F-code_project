#include <stdio.h>
void reverse(int *arr, int n);
int main()
{
	int n;
	printf("Nhap n: ");
	scanf("%d", &n);
	int arr[n];
	int *ptr = arr;
	for (int i=0; i<n; i++)
	{
		printf("nhap so %d: ",i);
		scanf("%d", &*ptr);
		ptr++;
	}
	reverse(arr,n);
	return 0;
}
void reverse(int *arr, int n)
{
	int *ptr = arr + n - 1; // tru 1 tai chay toi n-1
	int *ptrback = arr;
	int temp = 0;
	while (ptr>ptrback)
	{
		temp = *ptr;
		*ptr = *ptrback;
		*ptrback = temp;
		ptrback++;
		ptr--;
	
	}
	for (int i=0; i<n; i++)
	{
		printf("%d ", *ptr);
		ptr++;
	}
}
