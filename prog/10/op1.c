/* ENCODING: KOI8-R */
#include <stdio.h>
#include "stringfunc.h"

/* Прототипы функций вывода, которые лежат в stringfunc.c */
void print_string(const char *s, FILE *out);

int main(int argc, char *argv[]) {
    if (argc < 2) {
        print_string("используйте: ./op1 [block] < input > output", stderr);
        putc('\n', stderr);
        return ERR_ARGS;
    }

    const char *route = argv[1];

    if (my_strcmp(route, "text") == 0 || my_strcmp(route, "1") == 0) {
        task_text_frequency(stdin, stdout);
    } else if (my_strcmp(route, "2/4") == 0) {
        task_remove_first_letter(stdin, stdout);
    } else if (my_strcmp(route, "3/7") == 0) {
        task_count_between_commas(stdin, stdout);
    } else if (my_strcmp(route, "4/1") == 0) {
        task_reverse_words(stdin, stdout);
    } else {
        print_string("неизвестный маршрут: ", stderr);
        print_string(route, stderr);
        putc('\n', stderr);
        return ERR_ROUTE;
    }
    return ERR_OK;
}