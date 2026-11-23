#include <stdio.h>

int main() {
    char name[20];
    printf("как тебя зовут?\n");
    scanf("%c", name);

    int age;
    printf("приятно познакомиться %c, а сколько тебе лет?\n", name);
    scanf("%d", &age);

    printf("ого, целых %d лет", age);

    return 0;
}