#include "stringfunc.h"

int my_strlen(const char *str) {
    int len = 0;
    while (str[len] != '\0') {
        len++;
    }
    return len;
}

int my_strcmp(const char *s1, const char *s2) {
    while(*s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }
    return *(unsigned const char *)s1 - *(unsigned const char *)s2;
}

int my_is_alpha(unsigned char c) {
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
        return 1;
    }
    if (c >= 0x80) {
        return 1;
    }
    return 0;
}

int my_is_digit(unsigned char c) {
    return(c >= '0' && c <= '9');
}

void task_text_frequncy(FILE *in, FILE *out) {
    (void)in;
    (void)out;
}
void task_remove_first_letter(FILE *in, FILE *out) {
    (void)in;
    (void)out;
}
void task_count_between_commas(FILE *in, FILE *out) {
    (void)in;
    (void)out;
}
void task_reverse_words(FILE *in, FILE *out) {
    (void)in;
    (void)out;
}