#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int calc_fact(int num) {
    int f = 1;
    for (int i = num; i > 0; i--) f *= i;
    return f;
}
void ex6_1() {
    printf("%d\n", calc_fact(5));
}


int f_2(int n) {
    int res = 1;
    for (int i = n; i > 0; i--) res *= i;
    return res;
}
int p_2(int n, int r) {
    return f_2(n) / f_2(n - r);
}
void ex6_2() {
    printf("%d\n", p_2(5, 3));
}

int f_3(int n) {
    int res = 1;
    for (int i = n; i > 0; i--) res *= i;
    return res;
}
int c_3(int n, int r) {
    return (f_3(n) / f_3(n - r)) / f_3(r);
}
void ex6_3() {
    printf("%d\n", c_3(5, 3));
}


int get_gcd_4(int n1, int n2) {
    int gcd = 1;
    for (int i = 2; i <= n1; i++) {
        if (n1 % i == 0 && n2 % i == 0) gcd = i;
    }
    return gcd;
}
void ex6_4() {
    printf("%d\n", get_gcd_4(30, 45));
}


int get_first(int n) {
    while (n >= 10) n /= 10;
    return n;
}
void ex6_5() {
    printf("%d\n", get_first(46535));
}


int get_gcd_6(int n1, int n2) {
    int gcd = 1;
    for (int i = 2; i <= n1; i++) {
        if (n1 % i == 0 && n2 % i == 0) gcd = i;
    }
    return gcd;
}
int get_lcm_6(int n1, int n2) {
    return (n1 / get_gcd_6(n1, n2)) * (n2 / get_gcd_6(n1, n2)) * get_gcd_6(n1, n2);
}
void ex6_6() {
    printf("%d\n", get_lcm_6(3, 9));
}


void print_sys(int num, int n) {
    if (num == 0) return;
    print_sys(num / n, n);
    printf("%d ", num % n);
}
void ex6_7() {
    print_sys(46535, 8);
    printf("\n");
}


void ex6_8a() {
    for (int i = 0; i < 5; i++) printf("%d\n", rand());
}


void ex6_8b() {
    srand((unsigned)time(NULL));
    for (int i = 0; i < 5; i++) printf("%d\n", rand());
}


int get_rand() {
    return rand();
}
void ex6_8c() {
    srand((unsigned)time(NULL));
    printf("%d\n", get_rand());
}


void ex6_8d() {
    srand((unsigned)time(NULL));
    for (int i = 0; i < 10; i++) printf("%d ", (rand() % 6) + 1);
    printf("\n");
}


int get_adv_rand() {
    int s = rand();
    srand((unsigned)time(NULL) + s);
    int r = rand();
    srand(r * s);
    return rand();
}
void ex6_8e() {
    printf("%d\n", get_adv_rand());
}


void ex6_8f() {
    int d1, d2;
    srand((unsigned)time(NULL));
    do {
        d1 = (rand() % 6) + 1;
        d2 = (rand() % 6) + 1;
        printf("%d %d\n", d1, d2);
    } while (d1 == d2);
}


void ex6_8g() {
    int y;
    srand((unsigned)time(NULL));
    do {
        y = (rand() % 5) + 1;
        printf("%d\n", y);
    } while (y == 4 || y == 5);
}

int main(void) {

    ex6_1();


    ex6_2();

    ;
    ex6_3();


    ex6_4();


    ex6_5();


    ex6_6();


    ex6_7();


    ex6_8a();


    ex6_8b();


    ex6_8c();


    ex6_8d();


    ex6_8e();


    ex6_8f();


    ex6_8g();

    return 0;
}