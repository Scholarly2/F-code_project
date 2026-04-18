#include <stdio.h>
void findMinMax(int *arr, int n, int *min, int *max);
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
	int min;
	int max;
	findMinMax(arr,n, &min, &max); //dua dia chi min max
	return 0;
}
void findMinMax(int *arr, int n, int *min, int *max)
{
	int *ptr = arr;
	*min = *arr; //*min = gia tri tro min, *arr gia tri tai vi tri dau tien
	*max = *arr;
	for (int i = 0; i<n; i++)
	{
		if (*ptr > *max) { *max = *ptr; }
		if (*ptr < *min) { *min = *ptr; }
		ptr++;
	}
	printf("Min: %d\n", *min);
	printf("Max: %d", *max);
	
}
