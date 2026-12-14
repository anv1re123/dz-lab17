#include "arrays.h"

double* full_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        ptr_array[i] = pow(i, 2) - 3.0 * i - 1.0;
    }
    return ptr_array;
}

int put_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("%.2lf ", ptr_array[i]);
    }
    printf("\n");
    return 0;
}

double calc_elements(double* ptr_array, int size, int* flag) {
    double sum = 0;
    *flag = 0;

    for (int i = 0; i < size; i++) {
        if (*flag == 1) {
            sum += fabs(ptr_array[i]);
        }
        if (ptr_array[i] < 0 && *flag == 0) {
            *flag = 1;
        }
    }
    return sum;
}

double average(const double* ptr_array, int size, int* error) {
    if (size <= 0) {
        *error = 0;
        return 0;
    }

    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += ptr_array[i];
    }

    *error = 1;
    return sum / size;
}

int find_max_index(const double* ptr_array, int size) {
    int max_idx = 0;
    for (int i = 1; i < size; i++) {
        if (ptr_array[i] > ptr_array[max_idx]) {
            max_idx = i;
        }
    }
    return max_idx;
}

int delete_k(double* ptr_arr, int size, int k) {
    int n = size - 1;
    for (int i = k; i < (size - 1); i++) {
        ptr_arr[i] = ptr_arr[i + 1];
    }
    return n;
}

int insert_before_max(double* ptr_arr, int size, double value) {
    int max_idx = find_max_index(ptr_arr, size);

    for (int i = size; i > max_idx; i--) {
        ptr_arr[i] = ptr_arr[i - 1];
    }

    ptr_arr[max_idx] = value;
    return size + 1;
}
