#include "matrixfunc.h"
#include <stddef.h>

// функция 1 (задание 4)
int find_min_element_indices(int *mat, size_t rows, size_t cols, size_t *row_res, size_t *col_res) {
    if (mat == NULL || row_res == NULL || col_res == NULL || rows == 0 || cols == 0)
    return 0;

    int min_val = *mat;
    row_res = 0;
    col_res = 0;

    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            int current = *(mat + i * cols + j);
            if (current < min_val) {
                min_val = current;
                *row_res = i;
                *col_res = j;
            }
        }
    }
    return 1;
}

// функция 2 (задание 15)
long long sum_elements_above_k(int *mat, size_t rows, size_t cols, int k) {
    if (mat == NULL)
    return 0;

    long long sum = 0;
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            if (*(mat + i * cols + j) > k) {
                sum += *(mat + i * cols + j);
            }
        }
    }
    return sum;
}

// функиця 3 (задание 23)
int find_last_positive_indices(int *mat, size_t rows, size_t cols, size_t *row_res, size_t *col_res) {
    if (mat == NULL || row_res == NULL || col_res == NULL)
    return 0;

    int found = 0;
    for (size_t i = 0; i < rows; i++) {
        for (size_t j = 0; j < cols; j++) {
            if (*(mat + i * cols + j) > 0) {
                *row_res = i;
                *col_res = j;
                found = 1;
            }
        }
    }
    return found;
}