#ifndef ARRAYS_H
#define ARRAYS_H



double* full_elements(double* ptr_array, int size);
int put_elements(double* ptr_array, int size);
double calc_elements(double* ptr_array, int size, int* flag);
double average(const double* ptr_array, int size, int* error);

int find_max_index(const double* ptr_array, int size);
int delete_k(double* ptr_arr, int size, int k);
int insert_before_max(double* ptr_arr, int size, double value);

#endif