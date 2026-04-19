#include <stdio.h>
void problem1(void)
{
	int num = 10;
	printf("%d! = %d\n", num, calc_factorial(num));
}

int main()
{
	problem1();
	return 0;
}