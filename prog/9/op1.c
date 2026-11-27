#include <stdio.h>
#include <stdlib.h>
#include "matrixfunc.h"

#define MAX_SIZE 10000

void clear_input_buffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) { }
}

int main(void) {
    int arr[MAX_SIZE];
    size_t rows = 0, cols = 0;
    size_t total_size = 0;
    char cmd;

    while (1) {
        printf("\n--- меню ---\n");
        printf("a - задать размеры матрицы\n");
        printf("b - заполнить матрицу\n");
        printf("c - показать матрицу\n");
        printf("d - [функция 1] индексы минимального элемента\n");
        printf("e - [функция 2] сумма элементов > k\n");
        printf("f - [функция 3] индексы последнего положительного элемента\n");
        printf("g - выход\n");
        printf("выберите пункт: ");

        if (scanf(" %c", &cmd) != 1) {
            if (feof(stdin)) {
                printf("\nEOF. выход.\n");
                break;
            }
            clear_input_buffer();
            continue;
        }

        switch (cmd) {

            case 'a': {
                printf("введите количество строк: ");
                if (scanf("%zu", &rows) != 1 || rows == 0 || rows > 100) {
                    printf("некорректно\n");
                    clear_input_buffer();
                    rows = 0;
                    break;
                }
                printf("введите количество столбцов: ");
                if (scanf("%zu", &cols) != 1 || cols == 0 || cols > 100) {
                    printf("некорректно\n");
                    clear_input_buffer();
                    rows = 0;
                    break;
                }
                clear_input_buffer();
                
                total_size = rows * cols;
                if (total_size > MAX_SIZE) {
                    printf("слишком большая матрица (макс %d)\n", MAX_SIZE);
                    rows = 0; cols = 0;
                    break;
                }
                printf("матрица %zu x %zu задана.\n", rows, cols);
                break;
            }

            case 'b': {
                if (rows == 0 || cols == 0) {
                    printf("сначала задайте размеры\n");
                    break;
                }
                printf("введите %zu целых чисел (построчно):\n", total_size);
                for (size_t i = 0; i < total_size; i++) {
                    if (scanf("%d", arr + i) != 1) {
                        printf("ошибка ввода\n");
                        clear_input_buffer();
                        break;
                    }
                }
                clear_input_buffer();
                printf("готово\n");
                break;
            }

            case 'c': {
                if (rows == 0 || cols == 0) {
                    printf("матрица не создана\n");
                    break;
                }
                printf("\nматрица %zu x %zu:\n", rows, cols);
                for (size_t i = 0; i < rows; i++) {
                    for (size_t j = 0; j < cols; j++) {
                        printf("%4d ", *(arr + i * cols + j));
                    }
                    printf("\n");
                }
                printf("\n");
                break;
            }

            case 'd': {
                if (rows == 0 || cols == 0) {
                    printf("матрица пуста\n");
                    break;
                }

                size_t min_row, min_col;
                if (find_min_element_indices(arr, rows, cols, &min_row, &min_col)) {
                    printf("минимальный элемент: %d\n", *(arr + min_row * cols + min_col));
                    printf("индексы: строка = %zu, столбец = %zu\n", min_row, min_col);
                }
                break;
            }

            case 'e': {
                if (rows == 0 || cols == 0) {
                    printf("матрица пуста\n");
                    break;
                }
                int k;
                printf("введите k: ");
                if (scanf("%d", &k) != 1) {
                    clear_input_buffer();
                    break;
                }
                clear_input_buffer();

                long long sum = sum_elements_above_k(arr, rows, cols, k);
                printf("сумма элементов > %d = %lld\n", k, sum);
                break;
            }

            case 'f': {
                if (rows == 0 || cols == 0) {
                    printf("матрица пуста\n");
                    break;
                }

                size_t last_row, last_col;
                if (find_last_positive_indices(arr, rows, cols, &last_row, &last_col)) {
                    printf("последний положительный: %d\n", *(arr + last_row * cols + last_col));
                    printf("индексы: строка = %zu, столбец = %zu\n", last_row, last_col);
                } else {
                    printf("положительных элементов нет\n");
                }
                break;
            }

            case 'g':
                printf("выход\n");
                return 0;

            default:
                printf("неверный пункт '%c'.\n", cmd);
                break;
        }
    }
    return 0;
}