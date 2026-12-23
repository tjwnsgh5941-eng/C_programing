#include <stdio.h>
#include "def.h"

void print_hello(void)
{
	printf("Hello, World!\n");
}
void print_student(Student* student)
{
	printf("id: %d, name: %s\n", student->id, student->name);
}