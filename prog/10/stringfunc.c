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

// блок 1 - подсчет частоты символов
void task_text_frequency(FILE *in, FILE *out) {
    int counts_ascii[128] = {0};
    int counts_cyr[2][256] = {0};

    int c;
    while ((c = fgetc(in)) != EOF) {
        if (c < 128) {
            counts_ascii[c]++;
        } else {
            int c2 = fgetc(in);
            if (c2 != EOF) {
                if (c == 0xD0) {
                    counts_cyr[0][c2]++;
                } else if (c == 0xD1) {
                    counts_cyr[1][c2]++;
                }
            }
        }
    }

    fprintf(out, "1\n");

    for (int i = 1; i < 128; i++) {
        if (counts_ascii[i] > 0) {
            if (i == '\n') fprintf(out, "\\n\t%d\n", counts_ascii[i]);
            else if (i == '\t') fprintf(out, "\\t\t%d\n", counts_ascii[i]);
            else fprintf(out, "%c\t%d\n", i, counts_ascii[i]);
        }
    }

    for (int start_byte = 0; start_byte < 2; start_byte++) {
        for (int i = 0; i < 256; i++) {
            if (counts_cyr[start_byte][i] > 0) {
                if (start_byte == 0) {
                    fprintf(out, "%c%c\t%d\n", 0xD0, i, counts_cyr[0][i]);
                } else {
                    fprintf(out, "%c%c\t%d\n", 0xD1, i, counts_cyr[1][i]);
                }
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
            fputc(c, out);
            is_word_start = 1;
        } else {
            if (is_word_start) {
                if (my_is_alpha(uc)) {
                    int bytes_count = 1;
                    if (uc >= 0xF0) bytes_count = 4;
                    else if (uc >= 0xE0) bytes_count = 3;
                    else if (uc >= 0xC0) bytes_count = 2;

                    for (int i = 1; i < bytes_count; i++) {
                        if (fgetc(in) == EOF) break;
                    }
                } else {
                    fputc(c, out);
                }
                is_word_start = 0;
            } else {
                fputc(c, out);
            }
        }
    }
}

// блок 3.7 - подсчет слов между первой и последней запятыми
void task_count_between_commas(FILE *in, FILE *out) {
    int c;
    int first_comma = -1;
    int last_comma = -1;
    int size = 0;
    int capacity = 1024;
    char *buffer = (char *)malloc(capacity);

    if (!buffer) {
        return;
    }

    while ((c = fgetc(in)) != EOF) {
        if (size >= capacity - 1) {
            capacity *= 2;
            char *nb = (char *)realloc(buffer, capacity);
            if (!nb) {
                free(buffer);
                return;
            }
            buffer = nb;
        }
        buffer[size++] = (char)c;
        if (c == ',') {
            if (first_comma == -1) {
                first_comma = size - 1;
            }
            last_comma = size - 1;
        }
    }

    int word_count = 0;
    if (first_comma != -1 && last_comma != -1 && first_comma < last_comma) {
        int in_word = 0;
        int i = first_comma + 1;
        while (i < last_comma) {
            unsigned char uc = (unsigned char)buffer[i];
            if (my_is_alpha(uc) || my_is_digit(uc)) {
                if (!in_word) {
                    word_count++;
                    in_word = 1;
                }
            } else {
                in_word = 0;
            }
            i++;
        }
    }

    fprintf(out, "%d\n", word_count);
    free(buffer);
}

// блок 4.1 - реверс слов
void task_reverse_words(FILE *in, FILE *out) {
    int c;
    char word[1024][5]; 
    int len = 0;

    while ((c = fgetc(in)) != EOF) {
        unsigned char uc = (unsigned char)c;
        
        if (my_is_alpha(uc) || my_is_digit(uc)) {
            int bytes_count = 1;
            word[len][0] = (char)c;

            if (uc >= 0xF0) {
                bytes_count = 4;
            } else if (uc >= 0xE0) {
                bytes_count = 3;
            } else if (uc >= 0xC0) {
                bytes_count = 2;
            }

            for (int i = 1; i < bytes_count; i++) {
                int next_c = fgetc(in);
                if (next_c != EOF) {
                    word[len][i] = (char)next_c;
                } else {
                    break;
                }
            }
            word[len][bytes_count] = '\0';
            
            if (len < 1023) {
                len++;
            }
        } else {
            for (int i = len - 1; i >= 0; i--) {
                fputs(word[i], out);
            }
            len = 0;
            fputc(c, out);
        }
    }
    
    for (int i = len - 1; i >= 0; i--) {
        fputs(word[i], out);
    }
}