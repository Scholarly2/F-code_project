#include <stdio.h>
void updatePrice(float *price);
int main()
{
 	float n;
	printf("Nhap n: ");
	scanf("%f", &n);
	float *price = &n; //luu dia chi
	updatePrice(price);
	return 0;
}
void updatePrice(float *price)
{
	float temp;
	temp = *price + (*price * 10)/100 ;
	printf("%.2f ", temp);//lay hai so sau dau phay
}
