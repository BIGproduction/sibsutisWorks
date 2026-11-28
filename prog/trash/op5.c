#include <stdio.h>

int main() {
    int num1, num2;

    printf("введите первое число: ");
    scanf("%d", &num1);
    printf("введите второе число: ");
    scanf("%d", &num2);

    if (num1 > num2) {
        printf("первое число больше");
    } else if (num1 < num2) {
        printf("второе число больше");
    } else if (num1 == num2) {
        printf("числа равны");
    }

    return 0;
}