#include <stdio.h>

int main() {
    char name[50];
    printf("как тебя зовут?\n");
    scanf("%s", name);

    int age;
    printf("приятно познакомиться %s, а сколько тебе лет?\n", name);
    scanf("%d", &age);

    printf("ого, целых %d лет\n", age);

    return 0;
}