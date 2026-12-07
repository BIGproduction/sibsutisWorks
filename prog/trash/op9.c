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

    for (int num1 = 0; name[num1] != '\0'; num1++) {
        printf("%c ", name[num1]);
    }

    return 0;
}