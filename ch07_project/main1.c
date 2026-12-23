#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

void pr(int a[], int l) {
    for (int i = 0; i < l; i++) printf("%d", a[i]);
    printf("\n");
}

void ex7_1() {
    int a[5] = { 5,7,3,10,2 };
    pr(a, 5);
}

void cp(const int s[], int d[], int l) {
    for (int i = 0; i < l; i++) d[i] = s[i];
}

void ex7_2() {
    int a[5] = { 1,2,3 }, b[5];
    cp(a, b, 5);
}

int av(int a[], int l) {
    int s = 0;
    for (int i = 0; i < l; i++) s += a[i];
    return s / l;
}

void ex7_3() {
    int b[100];
    for (int i = 0; i < 100; i++) b[i] = i + 1;
    printf("%d\n", av(b, 100));
}

int st(int a[], int l) {
    int m = 50;
    double v = 0;
    for (int i = 0; i < l; i++) v += pow(a[i] - m, 2);
    return (int)sqrt(v / l);
}

void ex7_4() {
    int b[100];
    for (int i = 0; i < 100; i++) b[i] = i + 1;
    printf("%d\n", st(b, 100));
}

void sd(int n, int a[]) {
    int x = 0;
    for (int i = 1; i <= n; i++) if (n % i == 0) a[x++] = i;
}

void ex7_5() {
    int d[20] = { 0 };
    sd(12, d);
}

void spd(int n, int a[]) {
    int x = 0;
    for (int i = 2; i < n; i++) if (n % i == 0) a[x++] = i;
}

void ex7_6() {
    int d[20] = { 0 };
    spd(12, d);
}

void pf(int n, int a[]) {
    int x = 0;
    for (int i = 2; i < n; i++) if (n % i == 0) x++;
    if (x == 0) a[0] = -1;
}

void ex7_7() {
    int d[20] = { 0 };
    pf(13, d);
}

void swf(int n, int a[]) {
    int x = 0;
    for (int i = 1; i <= n; i++) if (n % i == 0) a[x++] = i;
    a[x] = -1;
}

void ex7_8() {
    int d[20];
    swf(12, d);
}

void cta(int a1[], int a2[], int r[]) {
    int k = 0;
    for (int i = 0; a1[i] != -1; i++) {
        for (int j = 0; a2[j] != -1; j++) {
            if (a1[i] == a2[j]) r[k++] = a1[i];
        }
    }
    r[k] = -1;
}

void ex7_9() {
    int x[] = { 1,2,4,-1 }, y[] = { 1,2,6,-1 }, z[10];
    cta(x, y, z);
}

void ex7_10() {
    int a1[] = { 1,3,9,27,-1 }, a2[] = { 1,3,5,-1 }, r[10];
    cta(a1, a2, r);
}

void ex7_11() {
    int l[6];
    srand((unsigned)time(NULL));
    for (int i = 0; i < 6; i++) l[i] = (rand() % 45) + 1;
}

void p2(int m[2][2]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) printf("%d ", m[i][j]);
        printf("\n");
    }
}

void ex7_12() {
    int m[2][2] = { {1,2},{3,4} };
    p2(m);
}

void p2d(int m[][5], int r) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < 5; j++) printf("%d ", m[i][j]);
        printf("\n");
    }
}

void ex7_13() {
    int m[3][5] = { 0 };
    p2d(m, 3);
}

void ex7_14() {
    int sc[3][5] = { {87,98,80,76,3},{99,89,90,90,0},{65,68,50,49,0} };
}

void cs(int s[][5], int r) {
    for (int i = 0; i < r; i++) {
        double f = s[i][0] * 0.3 + s[i][1] * 0.4 + s[i][2] * 0.2 + s[i][3] * 0.1 - s[i][4];
        printf("학생%d: %.2f\n", i + 1, f);
    }
}

void ex7_15() {
    int a[3][5] = { {87,98,80,76,3}, {99,89,90,90,0}, {65,68,50,49,0} };
    cs(a, 3);
}

void c12(int s[], int d[][5], int r) {
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < 5; j++) {
            d[i][j] = s[i * 5 + j];
        }
    }
}

void ex7_16() {
    int a[15] = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14,15 }, b[3][5];
    c12(a, b, 3);
}

void am(int m1[][2], int m2[][2], int r[][2]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            r[i][j] = m1[i][j] + m2[i][j];
        }
    }
}

void ex7_17() {
    int a[2][2] = { {1,1}, {1,1} }, b[2][2] = { {2,2},{2,2} }, r[2][2];
    am(a, b, r);
}

void mm(int m1[][2], int m2[][2], int r[][2]) {
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            r[i][j] = 0;
            for (int k = 0; k < 2; k++) {
                r[i][j] += m1[i][k] * m2[k][j];
            }
        }
    }
}

void ex7_18() {
    int a[2][2] = { {1,2},{3,4} }, b[2][2] = { {5,6},{7,8} }, r[2][2];
    mm(a, b, r);
}

int main(void) {
    ex7_1();
    ex7_2();
    ex7_3();
    ex7_4();
    ex7_5();
    ex7_6();
    ex7_7();
    ex7_8();
    ex7_9();
    ex7_10();
    ex7_11();
    ex7_12();
    ex7_13();
    ex7_14();
    ex7_15();
    ex7_16();
    ex7_17();
    ex7_18();
    return 0;
}