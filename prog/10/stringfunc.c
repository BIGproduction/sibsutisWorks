#include "stringfunc.h"
#include <stdlib.h>

// доп функции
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
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) return 1;
    if (c >= 0xC0) return 1; 
    return 0;
}
int my_is_digit(unsigned char c) {
    return(c >= '0' && c <= '9');
}
void print_int(int num, FILE *out) {
    if (num == 0) {
        putc('0', out);
        return;
    }
    if (num < 0) {
        putc('-', out);
        num = -num;
    }
    char buf[12];
    int i = 0;
    while (num > 0) {
        buf[i++] = (num % 10) + '0';
        num /= 10;
    }
    while (i > 0) {
        putc(buf[--i], out);
    }
}

// блок 1 - подсчет частоты символов
void task_text_frequency(FILE *in, FILE *out) {
    int counts[256] = {0};
    int c;

    while ((c = fgetc(in)) != EOF) {
        counts[c]++;
    }

    fputs("text\n", out);

    for (int i = 1; i < 256; i++) {
        if (counts[i] > 0) {
            if (i == '\n') {
                fputs("\\n\t", out);
                print_int(counts[i], out);
                putc('\n', out);
            } else if (i == '\t') {
                fputs("\\t\t", out);
                print_int(counts[i], out);
                putc('\n', out);
            } else {
                putc(i, out);
                putc('\t', out);
                print_int(counts[i], out);
                putc('\n', out);
            }
        }
    }
}

// блок 2.4 - удаление первой буквы слова
void task_remove_first_letter(FILE *in, FILE *out) {
    int c;
    int is_word_start = 1;

    while ((c = fgetc(in)) != EOF) {
        unsigned char uc = (unsigned char)c;
        int is_word_char = my_is_alpha(uc) || my_is_digit(uc);

        if (!is_word_char) {
            putc(c, out);
            is_word_start = 1;
        } else {
            if (is_word_start) {
                if (my_is_alpha(uc)) {
                } else {
                    putc(c, out);
                }
                is_word_start = 0;
            } else {
                putc(c, out);
            }
        }
    }
}

// блок 3.7 - подсчет слов между первой и последней запятыми
void task_count_between_commas(FILE *in, FILE *out) {
    int c;
    int first_comma = -1;
    int last_comma = -1;
    int current_pos = 0;

    while ((c = fgetc(in)) != EOF) {
        if (c == ',') {
            if (first_comma == -1) {
                first_comma = current_pos;
            }
            last_comma = current_pos;
        }
        current_pos++;
    }

    int word_count = 0;

    if (first_comma != -1 && last_comma != -1 && first_comma < last_comma) {
        rewind(in);

        int in_word = 0;
        current_pos = 0;

        while ((c = fgetc(in)) != EOF) {
            if (current_pos > first_comma && current_pos < last_comma) {
                unsigned char uc = (unsigned char)c;
                if (my_is_alpha(uc) || my_is_digit(uc)) {
                    if (!in_word) {
                        word_count++;
                        in_word = 1;
                    }
                } else {
                    in_word = 0;
                }
            }

            if (current_pos >= last_comma) {
                break;
            }
            current_pos++;
        }
    }

    print_int(word_count, out);
    putc('\n', out);
}
// блок 4.1 - реверс слов
void task_reverse_words(FILE *in, FILE *out) {
    int c;
    char word[1024]; 
    int len = 0;

    while ((c = fgetc(in)) != EOF) {
        unsigned char uc = (unsigned char)c;
        
        if (my_is_alpha(uc) || my_is_digit(uc)) {
            if (len < 1023) {
                word[len++] = (char)c;
            }
        } else {
            for (int i = len - 1; i >= 0; i--) {
                putc(word[i], out);
            }
            len = 0;
            putc(c, out);
        }
    }
    
    for (int i = len - 1; i >= 0; i--) {
        putc(word[i], out);
    }
}