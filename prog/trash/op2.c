#include <stdio.h>
#include <string.h>
#include <ctype.h>

int binaryStringToInt(const char *str) {
    int result = 0;
    int len = strlen(str);

    for (int i = 0; i < len; i++) {
        // Проверяем, что символ является '0' или '1'
        if (str[i] == '1') {
            result = result * 2 + 1;
        } else if (str[i] == '0') {
            result = result * 2;
        } else {
            // Если встретили недопустимый символ, можно вернуть ошибку,
            // но для простоты просто игнорируем или прерываем.
            printf("Ошибка: недопустимый символ '%c'\n", str[i]);
            return -1; 
        }
    }
    return result;
}

// Демонстрация
int main() {
    const char *binStr = "1101"; // Это 13 в десятичной
    printf("Задача 1: Строка '%s' -> Число %d\n", binStr, binaryStringToInt(binStr));
    return 0;
}