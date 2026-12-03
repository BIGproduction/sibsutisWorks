#include <stdio.h>
#include <stdlib.h>
#include "matrixfunc.h"

#define MAX_ROWS    100
#define MAX_COLUMNS 100
#define MAX_SIZE    (MAX_ROWS * MAX_COLUMNS)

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
                size_t new_rows = 0, new_cols = 0;

                printf("введите количество строк (1..%d): ", MAX_ROWS);
                if (scanf("%zu", &new_rows) != 1 || new_rows == 0 || new_rows > MAX_ROWS) {
                    printf("некорректно\n");
                    clear_input_buffer();
                    rows = 0;
                    cols = 0;
                    total_size = 0;
                    break;
                }

                printf("введите количество столбцов (1..%d): ", MAX_COLUMNS);
                if (scanf("%zu", &new_cols) != 1 || new_cols == 0 || new_cols > MAX_COLUMNS) {
                    printf("некорректно\n");
                    clear_input_buffer();
                    rows = 0;
                    cols = 0;
                    total_size = 0;
                    break;
                }
                clear_input_buffer();

                rows = new_rows;
                cols = new_cols;
                total_size = rows * cols;

                printf("матрица %zu x %zu задана.\n", rows, cols);
                break;
            }

            case 'b': {
                if (rows == 0 || cols == 0) {
                    printf("сначала задайте размеры\n");
                    break;
                }

                int temp[MAX_SIZE];
                size_t read_count = 0;
                int input_ok = 1;

                printf("введите %zu целых чисел (построчно):\n", total_size);
                for (size_t i = 0; i < total_size; i++) {
                    if (scanf("%d", &temp[i]) != 1) {
                        printf("ошибка ввода: введено %zu из %zu чисел. матрица не изменена.\n",
                               read_count, total_size);
                        input_ok = 0;
                        clear_input_buffer();
                        break;
                    }
                    read_count++;
                }

                if (input_ok) {
                    for (size_t i = 0; i < total_size; i++) {
                        arr[i] = temp[i];
                    }
                    printf("готово\n");
                }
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