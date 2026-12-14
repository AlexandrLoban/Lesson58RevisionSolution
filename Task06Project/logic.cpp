// Task 06 [The sorting from the specified range]
// Сортировка из указанного промежутка
//
// Дан вектор натуральных чисел. Необходимо разработать эффективный алгоритм
// и реализовать функцию, которая сортирует часть элементов заданного вектора
// в указанном диапазоне порядковых номеров либо по возрастанию, 
// либо по убыванию.
#include "util.h"

void sort_in_range(int* array, int size, int start, int end, bool type) {
    if (array == nullptr or size <= 0) {
        return;
    }

    if (start > end) {
        swap(start, end);
    }

    if (start < 0 or end >= size or start == end) {
        return;
    }

    if (type) {
        for (int q = start; q < end; q++) {
            for (int i = start; i < end - (q - start); i++) {
                if (array[i] > array[i + 1]) {
                    swap(array[i], array[i + 1]);
                }
            }
        }
    }
    else {
        for (int q = start; q < end; q++) {
            for (int i = start; i < end - (q - start); i++) {
                if (array[i] < array[i + 1]) {
                    swap(array[i], array[i + 1]);
                }
            }
        }
    }
}

