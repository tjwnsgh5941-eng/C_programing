#include <stdio.h>
#include <string.h>
#define LENGTH 100
//변수앞에 &를 붙이면 그 변수의 주소값을 뜻한다.
/*int main()
{
  char hello[] = "hello";
  int a = 0x12345678;
  int scores[10] = { 5,4,3,2,10,11};
  int i;
  for (i = 0; i < 10; i++) {
    scores[i] = i + 1;
  }
  printf("ch07\n");
  printf("length of hello : % d\n", strlen(hello));
  return 0;
}
*/
void print_array(int array[], int length)
{
  int i;
  for (i = 0; i < length; i++) {
    printf("%d",array[i]);
  }
}
void copy_array_a2b(const int buf1[], int buf2[], int length)
{
  int i;
  for (i = 0; i < length; i++) {
    buf2[i] = buf1[i];  
  }
}
int calc_average(int array[], int length)
{
  int sum = 0;
  for (int i = 0; i < length; i++) {
    sum += array[i];
  }
  return sum / length;
}
int main(void)
{
  int array_a[LENGTH] = { 5, 7, 3, 10, 2,};
  int array_b[LENGTH];
  int buf[LENGTH];
  int avr;
  for (int i = 0; i < LENGTH; i++) {
    buf[i] = i + 1;
  }
  avr = calc_average(buf, LENGTH);
  copy_array_a2b(array_a, array_b, LENGTH);
  //print_array(array_a, LENGTH);
  //print_array(array_b, LENGTH);
  printf("average = %d\n", avr);
  return 0;
}
