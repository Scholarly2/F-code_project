#include <stdio.h>
//hoan doi vi tri
void swap(int *a, int *b);
int main()
{
	int x; int y;
	printf("a: ");
	scanf("%d", &x); //chu y dau cach sau %d se lam ham scanf hieu nham
	printf("b: ");
	scanf("%d",&y);
	int *a = &x;
	int *b = &y;
	swap(a,b);
	return 0;
}
void swap(int *a, int *b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
	printf("a: %d\n", *a);
	printf("b: %d\n", *b);
}
