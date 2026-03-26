#include <stdio.h>
int main(void) {
    float height, weight, bmi;
    float height_m;   

    printf("당신의 키는 얼마입니까(단위 cm)");
    scanf("%f", &height);

    printf("당신 몸무게는 얼마입니까(단위 kg)");
    scanf("%f", &weight);

    height_m = height / 100.0;
    bmi = weight / (height_m * height_m);

    printf("당신의 BMI는 %.2f입니다.\n", bmi);
}
