#include <stdio.h>

int main() {
    char name[20];
    printf("как тебя зовут?");
    scanf("%c", name);

    int age;
    printf("приятно познакомиться %c, а сколько тебе лет?", name);
    scanf("%d", age);

    printf("ого, целых %d лет", age);

    return 0;
}