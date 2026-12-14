#ifndef ARRAYS_H
#define ARRAYS_H
#define C 2.5f

/**
 * Заполнение массива значениями по формуле
 * @param ptr_array указатель на массив
 * @param size размер массива
 * @return указатель на заполненный массив
 */
double* full_elements(double* ptr_array, int size);

/**
 * Обработка элементов массива согласно индивидуальному варианту (уменьшение на константу C)
 * @param ptr_array указатель на исходный массив
 * @param size размер массива
 * @return указатель на новый обработанный массив
 */
double* calc_elements(const double* ptr_array, int size);

/**
 * Печать элементов массива
 * @param ptr_array указатель на массив
 * @param size размер массива
 * @return количество выведенных элементов
 */
int put_elements(const double* ptr_array, int size);

/**
 * Копирование dst последних элементов в начало массива, если они больше исходных элементов
 * @param src указатель на массив
 * @param dst количество последних элементов для проверки
 * @param n размер массива
 * @return количество скопированных элементов
 */
int copyArray(const int* src, int dst, int n);

/**
 * Печать элементов целочисленного массива через адресную арифметику
 * @param arr указатель на массив
 * @param n размер массива
 */
void printArray(const int* arr, int n);

/**
 * Поиск минимального элемента массива, его индекса и количества элементов до него
 * @param arr указатель на массив
 * @param n размер массива
 * @param omin_val указатель для записи минимального значения
 * @param omin_idx указатель для записи индекса минимального элемента
 * @return количество элементов до минимального элемента
 */
int minc(const int* arr, int n, int* omin_val, int* omin_idx);

#endif