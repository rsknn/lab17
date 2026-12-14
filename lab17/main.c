#define _CRT_SECURE_NO_DEPRECATE
#include "arrays.h"
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "RUS");
	int size;

	puts("Ввод размера массива: ");
	scanf("%d", &size);

	double* ptr_array = (double*)malloc(size * sizeof(double));
	if (ptr_array == NULL) {
		puts("error");
		return -1;
	}

	ptr_array = full_elements(ptr_array, size);
	puts("Исходный:");
	put_elements(ptr_array, size);

	double* calc_array = calc_elements(ptr_array, size);

	puts("Преобразованный: ");
	put_elements(calc_array, size);

	int* int_copy = (int*)malloc(size * sizeof(int));

	for (int i = 0; i < size; i++) {
		int_copy[i] = (int)calc_array[i];
	}

	int dst;
	puts("Кол-во dst: ");
	scanf("%d", &dst);

	puts("До: ");
	printArray(int_copy, size);
	int copied = copyArray(int_copy, dst, size);
	puts("После: ");
	printArray(int_copy, size);
	printf("Количество скопированных элементов: %d\n", copied);

	int min_val;
	int min_idx;
	int count_min = minc(int_copy, size, &min_val, &min_idx);
	printf("Минимальный элемент массива: %d (индекс %d)\n", min_val, min_idx);
	printf("Количество элементов до минимального: %d\n", count_min);

	free(ptr_array);
	ptr_array = NULL;
	free(calc_array);
	calc_array = NULL;
	free(int_copy);
	int_copy = NULL;
	return 0;
}