#include <stdio.h>
#include <string.h>

int main() {
    char name[20];
    printf("введите имя");
    scanf("%s", name);
    printf("привет %s", name);

    return 0;
}