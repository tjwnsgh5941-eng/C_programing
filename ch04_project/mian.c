#include <stdio.h>
#include <math.h>
void tes01() {
	int number = 10;
	int remain;

	remain = number % 2;
	if(remain == 0) {
printf("Even");
	}
	else {
		printf("Odd");
	}
	return 0;
}

int test02() {
	int x = 10;
	int a = 2;
	int b = 20;

	if (a < x) {
		if (x < b) {
			printf("%d는 %d와 %d 사이에 있다\n", x, a, b);
		}
		else {
			printf("%d는 %d와 %d 보다크다\n", x, a, b);
		}
	}

	if ((a < x) && (x < b)) {
		printf("%d는 %d와 %d 사이에 있다\n", x, a, b);
	}

	// (a < x) ? (x > b) ? ;            //교제 24~26p 참고 시험문제
	return 0;
}
//실습문제
int ex01() {
	int a = 3;
	int b = 2;
	int c = 10;
	int max;

	max = a;

	if (b > max) {
		max = b;
	}

	if (c > max) {
		max = c;
	}

	printf("max: %d\n", max);

	return 0;
}

int ex02() {
	int a = 30;
	int b = 2;
	int c = 5;
	int min;

	min = a;

	if (b < min) {
		min = b;
	}

    if (c < min) {
		min = c;
	}

	printf("min: %d\n", min);

	return 0;
}

int ex03() {
		int a, b;

		printf("두 개의 정수를 입력하시오: ");
		scanf_s("%d %d", &a, &b);

		if (a < b) {
			printf("%d %d\n", a, b);
		}
		else {
			printf("%d %d\n", b, a);
		}

		return 0;
	}

int ex04() {
	int a, b;
	
	printf("두 개의 정수를 입력하시오:");
	scanf_s("%d %d", &a, &b);

	if (a > b) {
		printf("%d %d\n", b, a);
	}
	else {
		printf("%d %d\n", a, b);
	}

	return 0;
}

int ex051() {
	int a, b, c;

	printf("세 개의 정수를 입력하시오: ");
	scanf_s("%d %d %d", &a, &b, &c);

		if (a >= b && a >= c) {
			if (b >= c)
				printf("%d %d %d\n", a, b, c);
			else
				printf("%d %d %d\n", a, c, b);
		}
		else if (b >= a && b >= c) {
			if (a >= c)
				printf("%d %d %d\n", b, a, c);
			else
				printf("%d %d %d\n", b, c, a);
		}
		else {
			if (a >= b)
				printf("%d %d %d\n", c, a, b);
			else
				printf("%d %d %d\n", c, b, a);
		}

		return 0;
	}

int ex052() {
	int a, b, c ;
	a = 3;
	b = 5;
	c = 1;
	if (a <= b && a <= c) {   
		if (b <= c)
			printf("%d %d %d\n", a, b, c);
		else
			printf("%d %d %d\n", a, c, b);
	}
	else if (b <= a && b <= c) {  
		if (a <= c)
			printf("%d %d %d\n", b, a, c);
		else
			printf("%d %d %d\n", b, c, a);
	}
	else { 
		if (a <= b)
			printf("%d %d %d\n", c, a, b);
		else
			printf("%d %d %d\n", c, b, a);
	}

	return 0;
}

int ex06(void) {
	int a;

	printf("0~15 사이의 정수를 입력하시오: ");
	scanf_s("%d", &a);

	if (a / 8) {
		printf("1");
		a = a % 8;
	}
	else {
		printf("0");
	}

	if (a / 4) {
		printf("1");
		a = a % 4;
	}
	else {
		printf("0");
	}

	if (a / 2) {
		printf("1");
		a = a % 2;
	}
	else {
		printf("0");
	}
	if (a / 1) {
		printf("1");
	}
	else {
		printf("0");
	}

	return 0;
}


int ex07() {
	double a, b, c, dis;

	printf("계수 a, 계수 b, 계수 c를 차례대로 입력하시오: ");
	scanf_s("%lf %lf %lf", &a, &b, &c);

	if (a == 0)
		printf("방정식의 근은 %f입니다.", -c / b);
	else
	{
		dis = b * b - 4.0 * a * c;

		if (dis > 0)   
		{
			printf("방정식의 근은 %.2f입니다.\n", (-b + sqrt(dis)) / (2.0 * a));
			printf("방정식의 근은 %.2f입니다.\n", (-b - sqrt(dis)) / (2.0 * a));
		}
		else if (dis == 0)  
		{
			printf("방정식의 중근은 %.2f입니다.\n", -b / (2.0 * a));
		}
		else  
		{
			printf("실근이 존재하지 않습니다.\n");
		}
	}

	return 0;
}

int ex08(void)
{
	double a, b, c, dis;
	int root_type;

	printf("계수 a, b, c를 입력하시오: ");
	scanf_s("%lf %lf %lf", &a, &b, &c);

	if (a == 0)
	{
		printf("방정식의 근은 %.2f입니다.\n", -c / b);
		return 0;
	}

	dis = b * b - 4 * a * c;

	if (dis > 0)
		root_type = 2;
	else if (dis == 0)
		root_type = 1;
	else
		root_type = 0;

	switch (root_type)
	{
	case 2:
		printf("근은 %.2f입니다.\n", (-b + sqrt(dis)) / (2 * a));
		printf("근은 %.2f입니다.\n", (-b - sqrt(dis)) / (2 * a));
		break;

	case 1:
		printf("중근은 %.2f입니다.\n", -b / (2 * a));
		break;

	case 0:
		printf("실근이 존재하지 않습니다.\n");
		break;
	}

	return 0;
}

int ex09(void)
{
	int a, b;
	a = 4;
	b = 2;

	if (b == 0)
	{
		printf("0으로 나눌 수 없습니다.\n");
	}
	else if (a % b == 0)
	{
		printf("%d는 %d의 약수입니다.\n", b, a);
	}
	else
	{
		printf("%d는 %d의 약수가 아닙니다.\n", b, a);
	}

	return 0;
}

int ex10(void)
{
	int x, y;

	x = 10;
	y = -2;

	if (x > 0 && y > 0)
		printf("1사분면입니다.\n");
	else if (x < 0 && y > 0)
		printf("2사분면입니다.\n");
	else if (x < 0 && y < 0)
		printf("3사분면입니다.\n");
	else if (x > 0 && y < 0)
		printf("4사분면입니다.\n");
	else if (x == 0 && y == 0)
		printf("원점입니다.\n");
	else if (x == 0)
		printf("y축 위에 있습니다.\n");
	else if (y == 0)
		printf("x축 위에 있습니다.\n");

	return 0;
}

int ex11() {
		int month;

		month = 3;

		if (month >= 3 && month <= 5) {
			printf("spring\n");
		}
		else if (month >= 6 && month <= 8) {
			printf("summer\n");
		}
		else if (month >= 9 && month <= 11) {
			printf("fall\n");
		}
		else if (month == 12 || month == 1 || month == 2) {
			printf("winter\n");
		}
		else {
			printf("잘못된 입력입니다.\n");
		}

		return 0;
	}

int ex12()
{
	int month;

	month = 3;

	switch (month)
	{
	case 3:
	case 4:
	case 5:
		printf("spring\n");
		break;

	case 6:
	case 7:
	case 8:
		printf("summer\n");
		break;

	case 9:
	case 10:
	case 11:
		printf("fall\n");
		break;

	case 12:
	case 1:
	case 2:
		printf("winter\n");
		break;

	default:
		printf("잘못된 입력입니다.\n");
		break;
	}

	return 0;
}

int main() {
	ex11();

	return 0;
}
