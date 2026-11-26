#ifndef MATRIXFUNC_H
#define MATRIXFUNC_H

#include <stddef.h>

int find_min_element_indices(int *mat, size_t rows, size_t cols, size_t *row_res, size_t *col_res);

long long sum_elements_above_k(int *mat, size_t rows, size_t cols, int k);

int find_last_positive_indices(int *mat, size_t rows, size_t cols, size_t *row_res, size_t *col_res);

#endif