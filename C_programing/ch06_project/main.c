#include <stdio.h>

int calc_factorial(int num)
{
    int result = 1;
    for (int i = num; i > 1; i--) {
        result = result * i;
    }
    return result;
}

int calc_permutation(int n, int r)
{
    int permutation;

    permutation = calc_factorial(n), calc_factorial(n - r);

    return permutation;
}

int calc_combination(int n, int r)
{
    int combination;

    if (r > n)
    {
        return 0;
    }

    combination = calc_factorial(n) / (calc_factorial(r) * calc_factorial(n - r));
    return combination;
}

int get_gcd(int num1, int num2)
{
        if (num2 == 0) return num1;
        return get_gcd(num2, num1 % num2);
}



int main()
{
    int result = calc_factorial(5);
    //printf("%d\n", result);
    int permutation = calc_permutation(5, 2);
    //printf("%d\n", permutation);
    int combination = calc_combination(5, 2);
    //printf("%d\n", combination);
    int gcd = get_gcd(5, 2);
    printf("%d\n", gcd);
    return 0;
}