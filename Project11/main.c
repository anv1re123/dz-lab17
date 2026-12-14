#include <locale.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include "arrays.h"

int main() {
    setlocale(LC_ALL, "RUS");
    double* ptr_array = NULL;
    int size = 0;
    int choice;

    do {
        printf("\n==================== МЕНЮ ====================\n");
        printf("1. Ввести текущий массив\n");
        printf("2. Вывести текущий массив\n");
        printf("3. Сумма модулей после первого отрицательного\n");
        printf("4. Среднее арифметическое массива\n");
        printf("5. Удалить два максимальных элемента\n");
        printf("6. Вставить -999 перед максимальным элементом\n");
        printf("0. Выход\n");
        printf("Выберите действие: ");
        scanf("%d", &choice);

        if (choice >= 2 && choice <= 6 && ptr_array==NULL) {
            printf("Сначала создайте массив(пункт 1!!!)");
            continue;
        }

        switch (choice) {
        case 1:
            printf("Кол-во элементов массива: ");
            scanf("%d", &size);

            if (size <= 0) {
                printf("Неверный ввод: размер массива должен быть больше нуля!\n");
                return 1;
            }

            if (ptr_array != NULL) {
                free(ptr_array);
            }

            ptr_array = (double*)malloc((size + 10) * sizeof(double));
            if (ptr_array == NULL) {
                puts("Ошибка выделения памяти");
                free(ptr_array);
                return -1;
            }

            full_elements(ptr_array, size);

            printf("\nИсходный массив: ");
            put_elements(ptr_array, size);
            break;

        case 2:
            printf("Текущий массив: ");
            put_elements(ptr_array, size);
            break;

        case 3: {
            int flag = 0;
            double sum = calc_elements(ptr_array, size, &flag);
            if (flag == 1) {
                printf("Сумма модулей элементов после первого отрицательного: %.2lf\n", sum);
            }
            else {
                printf("Среди элементов массива нет отрицательного\n");
            }
            break;
        }

        case 4: {
            int error = 0;
            double result = average(ptr_array, size, &error);
            if (error == 1) {
                printf("Среднее арифметическое массива: %.2lf\n", result);
            }
            else {
                printf("Ошибка: массив пуст\n");
            }
            break;
        }

        case 5:
            if (size >= 2) {
                for (int step = 0; step < 2; step++) {
                    int max_idx = find_max_index(ptr_array, size);
                    size = delete_k(ptr_array, size, max_idx);
                }
                printf("Массив после удаления: ");
                put_elements(ptr_array, size);
            }
            else {
                printf("Недостаточно элементов для удаления двух максимальных!\n");
            }
            break;

        case 6:
            if (size > 0) {
                size = insert_before_max(ptr_array, size, -999.0);
                printf("Массив после вставки: ");
                put_elements(ptr_array, size);
            }
            else {
                printf("Массив пуст, вставка невозможна!\n");
            }
            break;

        case 0:
            printf("Выход из программы.\n");
            break;

        default:
            printf("Неверный пункт меню! Попробуйте снова.\n");
            break;
        }

    } while (choice != 0);

    free(ptr_array);
    return 0;
}

