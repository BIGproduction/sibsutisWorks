#include <stdio.h>
#include <string.h>

#define MEMORY_SIZE 65536
#define L1D_KB 32
#define L1D_BYTES (L1D_KB * 1024)
#define DATA_BYTES (256 * 1024)

char memory[65536] = {};
char data[DATA_BYTES] = {};
char CPU[50];

void for_str(const char *);
void for_int(long long);
void clear(void);
long long get_value(void);
long long num_sum(long long);
void encode(long long);

int main(void) {
    setbuf(stdin, NULL);

    for_str("название процессора: ");
    if (scanf("%49s", CPU) != 1) return -1;
    clear();

    for_str("введите число для кодировки: ");
    long long sum = num_sum(get_value());
    
    for_str("сумма: ");
    for_int(sum);
    putchar('\n');
    
    for_str("сумма кодировки: ");
    encode(sum);
    return 0;
}

void for_str(const char *s) {
    while (*s != '\0') {
        putchar(*s);
        s++;
    }
}

long long get_value() {
    int ch;
    int sign = 1;
    long long value = 0;
    ch = getchar();

    if (ch == '-') {
        sign = -1;
        ch = getchar();
    }

    while (ch != EOF && ch != '\n') {
        if (ch >= '0' && ch <= '9') {
            value = value * 10 + ch - '0';
        }
        ch = getchar();
    }
    return sign * value;
}

void clear() {
    int c;
    while ((c=getchar()) != '\n' && c != EOF);
}

void for_int(long long num) {
    if (num < 0) {
        putchar('-');
        if (num / 10 != 0) {
            for_int(-(num / 10));
        }
        putchar(-(num % 10) + '0');
        return;
    }

    if (num / 10 != 0) {
        for_int(num / 10);
    }
    putchar((num % 10) + '0');
}

long long num_sum(long long num2) {
    long long sum = 0;
    for (int i = 1; i <= num2; i++) {
        sum += i;
        memory[i % 65536] = i % 256;
        data[i % DATA_BYTES] = (sum + i) % 256;
    }
    return sum;
}

void encode(long long num) {
    if (num < 0) {
        putchar('-');
        num = -num;
    }

    char digits[20];
    int len = 0;
    if (num == 0) {
        digits[len++] = 0;
    }
    while (num > 0) {
        digits[len++] = num % 10;
        num /= 10;
    }

    int shift = (unsigned char)CPU[0];

    for (int k = 0; k < len; ++k) {
        int digit = digits[len - 1 - k];
        putchar((digit + shift) % 10 + '0');
    }

    putchar('\n');
}
