#ifndef STRINGFUNC_H
#define STRINGFUNC_H

#include <stdio.h>

/* Коды ошибок */
#define ERR_OK      0
#define ERR_READ    1
#define ERR_ARGS    2
#define ERR_PARAM   3
#define ERR_ROUTE   4

// доп функции
int my_strlen(const char *str);
int my_strcmp(const char *s1, const char *s2);
int my_is_alpha(unsigned char c);
int my_is_digit(unsigned char c);

/* Задачи */
void task_text_frequency(FILE *in, FILE *out);
void task_remove_first_letter(FILE *in, FILE *out);
void task_count_between_commas(FILE *in, FILE *out);
void task_reverse_words(FILE *in, FILE *out);

#endif