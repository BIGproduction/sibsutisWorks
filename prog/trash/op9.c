#include <stdio.h>
#include <string.h>

int main() {
    char name[20];
    printf("введите имя: ");
    scanf("%s", name);
    char second[20];
    printf("введите фамилию: ");
    scanf("%s", second);

    printf("привет %s %s\n", name, second);

    int len1 = strlen(name);
    int len2 = strlen(second);
    int total = len1 + len2;

    printf("длина имени: %d\n", len1);
    printf("длинна фамиллии: %d\n", len2);
    printf("суммарная длина: %d\n", total);

    printf("разбив на символы имени: ");
    for (int num1 = 0; name[num1] != '\0'; num1++) {
        printf("%c ", name[num1]);
    }

    return 0;
}