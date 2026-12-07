#include <stdio.h>

int main() {
    int nums[5];
    int sum = 0;
    printf("введите 5 чисел в массив: ");
    for (int num = 0; num < 5; num++) {
        scanf("%d", &nums[num]);
        sum += nums[num];
    }
    printf("сумма чисел массива: %d\n", sum);

    printf("все числа в массиве: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", nums[i]);
    }
    return 0;
}