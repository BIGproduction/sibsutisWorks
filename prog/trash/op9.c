#include <stdio.h>
#include <string.h>

int main() {
    char name[20];
    printf("введите имя: ");
    scanf("%s", name);
    char second[20];
    printf("введите фамилию: ");
    scanf("%s", second);

    printf("привет %s %s", name, second);

    for (int num1 = 0; name[i] != '\0'; i++) {
        printf("%c ", name[i]);
    }

    return 0;
}