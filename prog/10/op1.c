/* ENCODING: UTF-8 */
#include <stdio.h>
#include "stringfunc.h"

int main(int argc, char *argv[]) {
    if (argc < 2) {
        fprintf(stderr, "используйте: ./main <маршрут> [параметр] < input > output\n");
        return ERR_ARGS;
    }

    const char *route = argv[1];

    if (my_strcmp(route, "text") == 0) {
        task_text_frequency(stdin, stdout);
    } else if (my_strcmp(route, "2/4") == 0) {
        task_remove_first_letter(stdin, stdout);
    } else if (my_strcmp(route, "3/7") == 0) {
        task_count_between_commas(stdin, stdout);
    } else if (my_strcmp(route, "4/1") == 0) {
        task_reverse_words(stdin, stdout);
    } else {
        fprintf(stderr, "неизвестный маршрут: %s\n", route);
        return ERR_ARGS;
    }
    return ERR_OK;
}