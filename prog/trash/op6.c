#include <stdio.h>

int main() {
    int N;
    printf("введите число N (1 до N): ");
    scanf("%d", &N);

    int sum = 0;
    int I = 1;
    while (I <= N) {
        printf("%d ", I);
        sum += I;
        I++;
    }
    printf("\nсумма: %d", sum);

    return 0;
}