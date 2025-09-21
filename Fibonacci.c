#include <stdio.h>

int fibo(int x)
{
	if(x==0) return 0;
	else if(x==1) return 1;
	else return fibo(x-1) + fibo(x-2);
}

int main()
{
	int x,i;
	printf("Barisan Fibonacci:\n");
	printf("Masukkan banyak angka yang ingin di print: ");
	scanf("%d", &x);
	for(i=0;i<x;i++)
		printf("%d ", fibo(i));
	printf("\n");
	
	return 0;
}
