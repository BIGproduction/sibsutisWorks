#include <stdio.h>

int main() {
    int num1, num2;
    printf("вовыд суммы двух чисел:\n");

    printf("введите первое число: ");
    scanf("%d", &num1);
    printf("введите второе число: ");
    scanf("%d", &num2);

    int sum = num1 + num2;

    printf("сумма двух значений: %d", sum);

    return 0;
}