// Task 04 [The arithmetic mean of non-extreme elements]
// Среднее арифметическое неэкстремальных элементов
//
// Дан вектор натуральных чисел. Необходимо разработать эффективный алгоритм
// и реализовать функцию, которая вычисляет среднее рифметическое элементов
// вектора без учёта экстремальных элементов.

int find_max(const int* array, int size) {
    if (array == nullptr or size <= 0) {
        return 0;
    }
    int max = *array;

    for (int i = 1; i < size; i++) {
        if (*(array + i) > max) {
            max = *(array + i);
        }
    }

    return max;
}

int find_min(const int* array, int size) {
    if (array == nullptr or size <= 0) {
        return 0;
    }
    int min = *array;

    for (int i = 1; i < size; i++) {
        if (*(array + i) < min) {
            min = *(array + i);
        }
    }

    return min;
}

double calculate_arithmetical_mean_of_nonextreme_elements(int* array, int size) {
    int count = 0;
    double sum = 0;
    if (array == nullptr or size <= 2) {
        return 0.0;
    }

    int target_min = find_min(array, size);
    int target_max = find_max(array, size);

    for (int i = 0; i < size; i++) {
        if(*(array + i) != target_min 
            and *(array + i) != target_max) { 
            count++;
            sum += *(array + i);
        
        }
    }
    return count == 0 ? 0.0 : sum / count;

}
