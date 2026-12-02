#include <stdio.h>
#include "stringfunc.h"

int main(void) {
    char buf[100];
    my_strcpy(buf, "привет");
    printf("скопировано: %s\n длинна: %d\n", buf, my_strlen(buf));
    return 0;
}