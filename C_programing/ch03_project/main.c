/*
// 실습1 문제
#include <stdio.h>
int main(void) {
    int num1, num2;

    printf("정수 2개를 입력하시오: ");
    scanf_s("%d %d", &num1,&num2);

    printf("몫: %d\n", num1/num2);
    printf("나머지: %d\n", num1%num2);

    return 0;
}
*/


/*
// 실습2 문제

#include <stdio.h>

int main(void) {
    int num;

    printf("10진수를 입력하시오: ");
    scanf_s("%d", &num);

    printf("\n10진수 %d의 16진수 값: %X\n", num);

    return 0;
}
*/



/*
// 실습2-1 문제
#include <stdio.h>

int main(void) {
    int num;

    printf("10진수를 입력하시오: ");
    scanf_s("%d", &num);

    printf("\n10진수 %d의 2진수 값: ", num);

    printf("%d%d\n", (num >> 1) & 1, num & 1);

    return 0;
}
*/



/*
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

*/

/*
//실습 4문제

#include <stdio.h>

int main(void) {
    int x = 9;   
    int y = 10; 

    
    printf("x & y  = %d\n", x & y);   // AND
    printf("x | y  = %d\n", x | y);   // OR
    printf("x ^ y  = %d\n", x ^ y);   // XOR
    printf("~x     = %d\n", ~x);      // NOT

    printf("\n");

    // 오른쪽 쉬프트 (나누기)
    printf("x >> 1 = %d\n", x >> 1);
    printf("x >> 2 = %d\n", x >> 2);
    printf("x >> 3 = %d\n", x >> 3);
    printf("x >> 4 = %d\n", x >> 4);

    printf("\n");

    // 왼쪽 쉬프트 (곱하기)
    printf("y << 1 = %d\n", y << 1);
    printf("y << 2 = %d\n", y << 2);

    return 0;
}
*/
/*
//실습5 문제
#include <stdio.h>
int main() {
    int a = 10.5;
    int b = 4 - 2.3;
    printf("a = %d, b = %d\n", a, b);
    return 0;
}

#include <stdio.h>

int main(void) {
    double num;
    int result;

    printf("실수를 입력하세요: ");
    scanf_s("%lf", &num);

    result = (int)(num + 0.5);

    printf("반올림 결과: %d\n", result);

    return 0;
}

#include <stdio.h>

int main() {
    int j = 106;
    int u = 117;
    int n = 110;
    int h = 104;

    printf("%c", j);
    printf("%c", u);
    printf("%c", n);
    printf("%c", h);

    return 0;
}
*/



/*
//실습6 문제
#include <stdio.h>

int main() {
    double r;
    double surface, volume;

    printf("구의 반지름: ");
    scanf("%lf", &r);

    surface = 4 * 3.14 * r * r;
    volume = (4.0 / 3.0) * 3.14 * r * r * r;

    printf("구의 겉넓이: %.2lf\n", surface);
    printf("구의 부피: %.2lf\n", volume);

    return 0;
}


//실습7 문제
#include <stdio.h>

int main() {
    char a, b, c, d;
    unsigned int result;

    printf("a 값: ");
    scanf(" %c", &a);

    printf("b 값: ");
    scanf(" %c", &b);

    printf("c 값: ");
    scanf(" %c", &c);

    printf("d 값: ");
    scanf(" %c", &d);

    result = ((unsigned int)a << 24) |
        ((unsigned int)b << 16) |
        ((unsigned int)c << 8) |
        ((unsigned int)d);

    printf("결과: %u\n", result);

    return 0;
}
//실습8 문제
#include <stdio.h>

int main() {
    char name[100];

    printf("이름 입력: ");
    scanf("%s", name);

    for (int i = 0; name[i] != '\0'; i++) {
        printf("%x ", name[i]);  // 16진수 출력
    }

    return 0;
}
*/