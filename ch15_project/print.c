#include <stdio.h>
#include "def.h"
void print_hello(void)
{
	printf("Hello, World!\n");
}
void print_student(Student* student)
{
	printf("id: %s, name: %d\n", student->id, student->name);
}
