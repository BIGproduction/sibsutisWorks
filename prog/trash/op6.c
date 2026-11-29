#include <stdio.h>

int main() {
    int N;
    printf("введите число N (1 до N): ");
    scanf("%d", &N);

    int sum = 0;
    int I = 1;
    while (I <= N) {
        printf("%d ", I);
        I++;
        sum += I;
    }
    printf("%d", sum);

    return 0;
}