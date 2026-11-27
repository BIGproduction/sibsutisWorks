#include <stdio.h>

int main() {
    printf("калькулятор без кейсов:\n");

    int num1, num2;
    printf("введите первое число: ");
    scanf("%d", &num1);
    printf("введите второе число: ");
    scanf("%d", &num2);

    printf("сумма: %d\n", num1 + num2);
    printf("разность: %d\n", num1 - num2);
    printf("произведение: %d\n", num1 * num2);
    printf("деление: %d\n", num1 / num2);
    printf("остаток: %d\n", num1 % num2);

    return 0;
}