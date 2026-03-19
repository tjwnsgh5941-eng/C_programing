/* 실습1 문제
#include <stdio.h>
int main(void) {
    int a, b;

    printf("정수 2개를 입력하시오: ");
    scanf_s("%d %d", &a, &b);

    printf("몫: %d\n", a / b);
    printf("나머지: %d\n", a % b);

    return 0;
}
*/


/* 실습2 문제 

#include <stdio.h>

int main(void) {
    int num;

    printf("10진수를 입력하시오: ");
    scanf_s("%d", &num);

    printf("\n10진수 %d의 16진수 값: %X\n", num);

    return 0;
}
*/

// 실습3 문제

#include <stdio.h>

int main(void) {
    int num;
    printf("4비트 숫자를 입력하세요: ");
    scanf_s("%d", &num);

    printf("2진수 변환 결과: ");

    
    printf("%d", (num / 8) % 2); 
    printf("%d", (num / 4) % 2); 
    printf("%d", (num / 2) % 2); 
    printf("%d", (num / 1) % 2); 

    printf("\n");

    return 0;
}