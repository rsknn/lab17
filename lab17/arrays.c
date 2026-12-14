#define _CRT_SECURE_NO_DEPRECATE
#include "arrays.h"
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

double* full_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        ptr_array[i] = (i - 3 * pow(cos(1.04 * i), 2));
    }
    return ptr_array;
}

double* calc_elements(double* ptr_array, int size) {
	double* result;
	result = (double*)malloc(size * sizeof(double));
	for (int i = 0; i < size; i++) {
		result[i] = ptr_array[i] - C;
	}
	return result;
}

int put_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = %lf\n", i, ptr_array[i]);
    }
    return 0;
}

int copyArray(const int* src, int dst, int n) {
    if (src == NULL || n <= 0 || dst <= 0) {
        return 0;
    }
    if (dst > n) {
        dst = n;
    }
    int* work = (int*)src;
    int copied_count = 0;
    const int* tail_ptr = src + (n - dst);
    for (int i = 0; i < dst; i++) {
        int candidate = *(tail_ptr + i);
        int* target_ptr = work + i;
        if (candidate > *target_ptr) {
            *target_ptr = candidate;
            copied_count++;
        }
    }
    return copied_count;
}

void printArray(const int* arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int minc(const int* arr, int n, int* omin_val, int* omin_idx) {
    int min_val = arr[0];
    int min_idx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i];
            min_idx = i;
        }
    }
    *omin_val = min_val;
    *omin_idx = min_idx;
    return min_idx;
}