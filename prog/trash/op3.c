#include <stdio.h>

int main() {
    char name[50]; // Массив символов для имени

    printf("как тебя зовут? ");
    scanf("%s", name); // Без &, читаем строку

    int age;
    printf("приятно познакомиться %s, а сколько тебе лет? ", name); // %s для строки
    scanf("%d", &age); // С &, читаем число

    printf("ого, целых %d лет\n", age);

    return 0;
}