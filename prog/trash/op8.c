#include <stdio.h>

int main() {
    int nums[5];
    int sum = 0;
    printf("введите 5 чисел в массив");
    for (int num = 0; num < 5; num++) {
        scanf("%d", &nums[num]);
        sum += nums[num];
    }
    printf("все числа в массиве: %d", nums[num]);
    printf("сумма чисел массива: %d", sum);
}