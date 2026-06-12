#include <stdio.h>
extern void byebye();

void hello()
{
	printf("hello\n");
	byebye();
}

void byebye()
{
	printf("bye bye\n");
}