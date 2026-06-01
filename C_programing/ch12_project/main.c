#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <windows.h>

#define PI 3.14159265358979323846

struct complex {
    double real;
    double imag;
};

struct complex complex_add(struct complex c1, struct complex c2) {
    struct complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

struct complex complex_sub(struct complex c1, struct complex c2) {
    struct complex result;
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    return result;
}

struct complex complex_mul(struct complex c1, struct complex c2) {
    struct complex result;
    result.real = c1.real * c2.real - c1.imag * c2.imag;
    result.imag = c1.real * c2.imag + c1.imag * c2.real;
    return result;
}

struct complex complex_div(struct complex c1, struct complex c2) {
    struct complex result;
    double denom = c2.real * c2.real + c2.imag * c2.imag;
    if (denom == 0.0) {
        result.real = 0.0;
        result.imag = 0.0;
        return result;
    }
    result.real = (c1.real * c2.real + c1.imag * c2.imag) / denom;
    result.imag = (c1.imag * c2.real - c1.real * c2.imag) / denom;
    return result;
}

typedef struct {
    double real;
    double imag;
} Complex;

Complex complex_add_typedef(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real + c2.real;
    result.imag = c1.imag + c2.imag;
    return result;
}

Complex complex_sub_typedef(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real - c2.real;
    result.imag = c1.imag - c2.imag;
    return result;
}

Complex complex_mul_typedef(Complex c1, Complex c2) {
    Complex result;
    result.real = c1.real * c2.real - c1.imag * c2.imag;
    result.imag = c1.real * c2.imag + c1.imag * c2.real;
    return result;
}

Complex complex_div_typedef(Complex c1, Complex c2) {
    Complex result;
    double denom = c2.real * c2.real + c2.imag * c2.imag;
    if (denom == 0.0) {
        result.real = 0.0;
        result.imag = 0.0;
        return result;
    }
    result.real = (c1.real * c2.real + c1.imag * c2.imag) / denom;
    result.imag = (c1.imag * c2.real - c1.real * c2.imag) / denom;
    return result;
}

typedef struct {
    int x;
    int y;
} Point;

int quadrant(Point p) {
    if (p.x > 0 && p.y > 0) return 1;
    if (p.x < 0 && p.y > 0) return 2;
    if (p.x < 0 && p.y < 0) return 3;
    if (p.x > 0 && p.y < 0) return 4;
    return 0;
}

typedef struct {
    int radius;
    Point center;
} Circle;

int permeter_return(Circle c) {
    return (int)(2 * PI * c.radius);
}

int area_return(Circle c) {
    return (int)(PI * c.radius * c.radius);
}

typedef struct {
    int radius;
    int permeter;
    int area;
    Point center;
} CircleEx;

int calc_permeter(CircleEx* c) {
    c->permeter = (int)(2 * PI * c->radius);
    return c->permeter;
}

int calc_area(CircleEx* c) {
    c->area = (int)(PI * c->radius * c->radius);
    return c->area;
}

void listFiles(const char* path) {
    WIN32_FIND_DATA findData;
    HANDLE hFind;
    char searchPath[MAX_PATH];
    snprintf(searchPath, sizeof(searchPath), "%s\\*", path);
    hFind = FindFirstFile(searchPath, &findData);
    if (hFind == INVALID_HANDLE_VALUE) {
        printf("디렉토리 열기 실패: %s\n", path);
        return;
    }
    do {
        if (findData.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) {
            if (strcmp(findData.cFileName, ".") != 0 && strcmp(findData.cFileName, "..") != 0) {
                printf("[DIR] %s\n", findData.cFileName);
            }
        }
        else {
            printf("[FILE] %s\n", findData.cFileName);
        }
    } while (FindNextFile(hFind, &findData) != 0);
    FindClose(hFind);
}

int main(void) {
    struct complex c1 = { 3.0, 4.0 };
    struct complex c2 = { 1.0, 2.0 };
    struct complex res_add = complex_add(c1, c2);
    struct complex res_sub = complex_sub(c1, c2);
    struct complex res_mul = complex_mul(c1, c2);
    struct complex res_div = complex_div(c1, c2);

    Complex t1 = { 3.0, 4.0 };
    Complex t2 = { 1.0, 2.0 };
    Complex r_add = complex_add_typedef(t1, t2);
    Complex r_sub = complex_sub_typedef(t1, t2);
    Complex r_mul = complex_mul_typedef(t1, t2);
    Complex r_div = complex_div_typedef(t1, t2);

    Point p = { 5, -3 };
    int quad = quadrant(p);

    Circle c = { 5, { 0, 0 } };
    int perimeter = permeter_return(c);
    int area = area_return(c);

    CircleEx cex = { 5, 0, 0, { 0, 0 } };
    calc_permeter(&cex);
    calc_area(&cex);

    char ch = 'A';
    isalpha(ch);
    isupper(ch);
    islower(ch);
    isdigit(ch);
    isalnum(ch);
    isxdigit(ch);
    isspace(ch);
    ispunct(ch);
    isprint(ch);
    iscntrl(ch);
    isascii(ch);

    toupper(ch);
    tolower(ch);
    toascii(ch);

    char str1[20] = "Hello";
    char str2[20] = "World";
    strlen(str1);
    strcpy(str1, str2);
    strcat(str1, str2);
    strcmp(str1, str2);
    strncpy(str1, str2, 3);
    strncat(str1, str2, 3);
    strncmp(str1, str2, 3);
    strchr(str1, 'W');
    strstr(str1, "or");

    char tokenStr[20] = "A,B,C";
    char* token = strtok(tokenStr, ",");
    while (token != NULL) {
        token = strtok(NULL, ",");
    }

    char dirPath[MAX_PATH] = "C:\\Temp";
    listFiles(dirPath);

    return 0;
}