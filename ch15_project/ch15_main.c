#include <stdio.h>
#include "hello.h"
#include "print.h"

int main(void)
{
  Student students[10];
  
  students[0].id = 30;
  students[0].name = "chul su";

  print_hello();
  print_student(&students[0]);
  return 0;
}
