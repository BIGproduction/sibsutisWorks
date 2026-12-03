#ifndef STRINGFUNK_H
#define STRINGFUNK_H

#include <stdio.h>

// коды завершения:
#define ERR_OK 0;
#define ERR_ARGS 1;
#define ERR_FILE 2:

int my_strlen(const char *str);
int my_strcmp(const char *s1, const char *s2);
int my_is_alpha(unsigned char c);
int my_is_digit(unsigned char c);

void task_text_frequncy(FILE *in, FILE *out);
void task_remove_first_letter(FILE *in, FILE *out);
void task_count_between_commas(FILE *in, FILE *out);
void task_reverse_words(FILE *in, FILE *out);

#endif