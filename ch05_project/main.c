// 시험문제 실습문제 우선 > 도전문제 + 30P + 53p , 실습문제 while 로 바꿔서 작성

#include <stdio.h>
void practice() {
	int i;
	for (i = 1; i < 100; i=i+2) {
		printf("%d\n",i);  
	}

}
void ex01() {
    int a = 10;
    int i, count = 0;

    for (i = 1; i <= a; i++) 
        if (a % i == 0) count++;
    

    if (count == 2) printf("O");
    else printf("X");


}

void ex02() {
    int a = 12;

    for (int i = 1; i <= a; i++) 
        if (a % i == 0) {
            printf("%d ", i);
        
    }
}

void ex03() {
    int a = 12;
    int b = 27;

    for (int i = 1; i <= a && i <= b; i++) {
        if (a % i == 0 && b % i == 0) {
            printf("%d ", i);
        }
    }
}

void ex04() {
    int a = 3482;
    int count = 0;

    while (a > 0) {
        a /= 10;
        count++;
    }

    printf("%d", count);

}

void ex05() {
    int num1 = 4;
    int num2 = 10;
    for (int i = num1; i <= num2; i++) {
        printf("%d ", i);
    }
}

void ex06() {
    char ch1 = 'b', ch2 = 'i';
    for (char c = ch1; c <= ch2; c++) {
        printf("%c", c);
    }
}

void ex07() {
    int num1 = 4, num2 = 10;

    for (int i = num1; i <= num2; i++) {
        if (i % 2 == 1) 
            printf("%d ", i);
    }
}

void ex08() {
    int num1 = 4;
    int num2 = 10;

    for (int i = num1; i <= num2; i++) {
        if (i % 2 == 0)
            printf("%d", i);
    }
}

void ex09() {
    int num1 = 4, num2 = 10, found = 0;

    for (int i = num1; i <= num2; i++) {
        int count = 0;

        for (int j = 1; j <= i; j++) {
            if (i % j == 0) count++;
        }

        if (count == 2) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) printf("not exist");

}

void ex10() {
    int num = 10, sum = 0;

    for (int i = 1; i <= num; i++) {
        if (i % 2 == 0) sum += i;
    }

    printf("%d", sum);
}

void ex11() {
    int num = 10;
    int sum = 0;

    for (int i = 1; i <= num; i++) {
        if (i % 2 == 1) sum += i;
    }
}

void ex12() {
    int num = 5;
    int fact = 1;

    for (int i = 1; i <= num; i++) {
        fact *= i;
    }

    printf("%d", fact);
}

void ex13() {
    int n = 5, r = 3;
    int result = 1;

    for (int i = 0; i < r; i++) {
        result *= (n - i);
    }

    printf("%d", result);

}

void ex14() {
    int a = 10;
    int count = 0;

    while (a > 0) {
        a /= 2;
        count++;
    }

    printf("%d", count);
}

void ex15() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 0; j < i; j++) {
            printf("*");
        }
        printf("\n");
    }
}

void ex16() {
    for (int i = 5; i >= 1; i--) {
        for (int j = 0; j < i; j++) {
            printf("*");
        }
        printf("\n");
    }
}

void ex17() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 5; j > i; j--) printf(" ");
        for (int k = 0; k < i; k++) printf("*");
        printf("\n");
    }
}

void ex18() {
    for (int i = 5; i >= 1; i--) {
        for (int j = 5; j > i; j--) printf(" ");
        for (int k = 0; k < i; k++) printf("*");
        printf("\n");
    }
    
}



int main() {
    ex18();
    return 0;
}