#include <stdio.h>
//bai 7
void splitEvenOdd(int *arr, int n, int *even, int *evenCount, int *odd, int *oddCount);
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
	int evenCount;
	int oddCount;
	int odd[n];
	int even[n];
	splitEvenOdd(arr, n, even, &evenCount, odd, &oddCount);
	return 0;
}
void splitEvenOdd(int *arr, int n, int *even, int *evenCount, int *odd, int *oddCount)
{
	*oddCount = 0;
	*evenCount = 0;
	int *tempE = even;
	int *tempO = odd;
	int *ptr = arr;
	for (int i=0; i<n; i++)
	{
		if ( ((*ptr)%2) == 0) { 
			
			*tempE = *ptr; // dung even tro thi di toi cuoi mang even, gia tri loi
			tempE++;
			(*evenCount)++; //dau ngoac de tang gia tri trong vi tri, khong ngoac tang gia tri + vi tri
		}
		 else {
			
			*tempO = *ptr; 
			tempO++;
			(*oddCount)++;
		}
		ptr++;
	}
	printf("Even: ");
	for (int i=0; i< *evenCount ; i++)
	{
		printf("%d ", *(even + i)); // khong cho xai mang thi xai tro tang dan
	}
	printf("\nOdd: ");
	for (int i=0; i< *oddCount ; i++)
	{
		printf("%d ", *(odd + i));
	}
}
