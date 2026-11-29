#include <stdio.h>

int max(int num1, int num2) {
    if (num1 > num2) {
        return num1;
    } else {
        return num2;
    }

}
int min(int num1, int num2) {
    if (num1 < num2) {
        return num1;
    } else {
        return num2;
    }
}
int main() {
    int num1, num2;

    printf("введите первое число: ");
    scanf("%d", &num1);
    printf("введите второе число: ");
    scanf("%d", &num2);

    printf("сначала идет max: %d\n", max(num1, num2));
    printf("потом идет min: %d\n", min(num1, num2));

    return 0;
}