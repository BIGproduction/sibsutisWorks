#include <stdio.h>

int main() {
    printf("калькулятор без кейсов:\n");

    float num1, num2;
    printf("введите первое число: ");
    scanf("%f", &num1);
    printf("введите второе число: ");
    scanf("%f", &num2);

    printf("сумма: %d\n", num1 + num2);
    printf("разность: %d\n", num1 - num2);
    printf("произведение: %d\n", num1 * num2);
    printf("деление: %3f\n", num1 / num2);
    printf("остаток: %d\n", num1 % num2);

    return 0;
}