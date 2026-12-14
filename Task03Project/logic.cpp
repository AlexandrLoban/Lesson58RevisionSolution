// Task 03 [The number of local extreme numbers]
// Количество локальных минимумов и максимумов
//
// Дан вектор целочисленных значений. Необходимо разработать эффективный алгоритм
// и реализовать функцию, которая подсчитывает количество локальных минимумов 
// и максимумов.
int count_min(int* array, int size) {
    if (array == nullptr || size < 2) {
        return 0;
    }

    int result = 0;

    if (array[0] < array[1]) {
        result++;
    }
    if (array[size - 1] < array[size - 2]) {
        result++;
    }

    for (int i = 1; i < size - 1; i++) {
        if (array[i - 1] > array[i] && array[i + 1] > array[i]) {
            result++;
        }
    }

    return result;
}

int count_max(int* array, int size) {
    if (array == nullptr || size < 2) {
        return 0;
    }

    int result = 0;

    if (array[0] > array[1]) {
        result++;
    }
    if (array[size - 1] > array[size - 2]) {
        result++;
    }

    for (int i = 1; i < size - 1; i++) {
        if (array[i - 1] < array[i] && array[i + 1] < array[i]) {
            result++;
        }
    }

    return result;
}

int count_local_extreme_numbers(int* array, int size) {
    if (array == nullptr || size < 2) {
        return 0;
    }

    return count_max(array, size) + count_min(array, size);
}