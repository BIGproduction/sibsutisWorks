#include <stdio.h>

int main() {
    printf("калькулятор без кейсов:\n");

    int num1, num2;
    printf("введите первое число: ");
    scanf("%d", &num1);
    printf("введите второе число: ");
    scanf("%d", &num2);

    printf("сумма: %d", num1 + num2);
    printf("разность: %d", num1 - num2);
    printf("произведение: %d", num1 * num2);
    printf("деление: %d", num1 / num2);
    printf("остаток: %d", num1 % num2);

    return 0;
}