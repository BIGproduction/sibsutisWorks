#ifndef MATRIXFUNC_H
#define MATRIXFUNC_H

#include <stddef.h>

// функция 1 (задание 4): поиск индексов минимального элемента
// возвращает 1 при успехе, 0 при ошибке
int find_min_element_indices(int *mat, size_t rows, size_t cols, size_t *row_res, size_t *col_res);

// функция 2 (задание 15): сумма элементов выше k
long long sum_elements_above_k(int *mat, size_t rows, size_t cols, int k);

// функция 3 (задание 23): индексы последнего положительного элемента при обходе по строкам
// возвращает 1, если найден, иначе 0
int find_last_positive_indices(int *mat, size_t rows, size_t cols, size_t *row_res, size_t *col_res);

#endif