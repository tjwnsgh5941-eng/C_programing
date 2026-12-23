#include <stdio.h>
#define SORTED_LENGTH 4
/*void test()
{
	int a;
	int b;
	int* pa;
	int* pb;
	a = 10;
	b = 20;

	pa = &a;
	pb = &b;
	printf("Pointer \n");
}




int ex01(void)
{
	int i = 3000;
	int* p = NULL;
	p = &i;
	printf("p = %p\n", p);
	printf("&i = %p\n\n", &i);
	printf("i = %d\n", i);
	printf("*p = %d\n", *p);
	return 0;
}

void swap(int a, int b)
{
	int temp = a;
	a = b;
	b = temp;
}

int main()
{
	int a;
	int b;
	int* pa;
	int* pb;
	int temp;
	int buf[5] = { 2,3,1,2,5 };
	int* p_buf;
	int i;
	p_buf = buf;

	for (i = 0; i < 5; i++) {
		*p_buf = *p_buf + 1;
		p_buf++;
	}
	
	p_buf = &buf[2];
	p_buf = &buf[0];
	p_buf++;
	p_buf = &buf[4];
	p_buf--;
	*buf = 10;
	a = 10;
	b = 20;

	swap(&a, &b);
	printf("Pointer \n");
	return 0;
}

int main(void)
{
int i = 100;
int* p = &i;
int** q = &p;
*p = 200;
printf
("i=%d\n",i);
**q = 300;
printf("i=%d\n",i);
return 0;
}
*/

/*void get_sum_diff(int x, int y, int* sum, int* diff)
{
	*sum = x + y;   
	*diff = x - y; 
}

int main() 
{
	int a = 10, b = 5;
	int s, d;

	get_sum_diff(a, b, &s, &d);
	printf("%d와 %d의 합: %d\n", a, b, s);
	printf("%d와 %d의 차: %d\n\n", a, b, d);

	return 0;
}

void merge_array(int* a, int* b, int* merge, int length)
{

}
int main(void)
{
	int a[SORTED_LENGTH] = { 2, 5, 7, 8 };
	int b[SORTED_LENGTH] = { 1, 3, 4, 6 };
	int c[2 * SORTED_LENGTH];
	merge_array(a, b, c, SORTED_LENGTH);
	print_array(c, 2 * SORTED_LENGTH);
	return 0;
}
*/
void exam3(int* arr, int length) {
	for (int i = 0; i < length; i++) {
		arr[i] += 1;
	}
}

int main() {
	int data[] = { 10, 20, 30, 40, 50 };
	int size = sizeof(data) / sizeof(data[0]);

	exam3(data, size);

	for (int i = 0; i < size; i++) {
		printf("%d ", data[i]);
	}
	printf("\n");

	return 0;
}





