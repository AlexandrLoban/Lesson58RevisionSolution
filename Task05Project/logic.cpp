// Task 05 [The sum of elements between first extreme elements]
// Сумма элементов между первыми экстримальными элементами  
// 
// Дан вектор целочисленных значений. Необходимо разработать эффективный алгоритм
// и реализовать функцию, которая вычисляет сумму элементов вектора, расположенных
// между первыми максимальным по модулю и минимальным по модулю элементами.
#include <math.h>

int find_index_max_abs(int* array, int size) {
	if (array == nullptr or size <= 0) {
		return -1;
	}

	int max_abs = 0;
	for (int i = 1; i < size; i++) {
		if (abs(array[i]) > abs(array[max_abs])) {
			max_abs = i;
		}
	}

	return max_abs;
}

int find_index_min_abs(int* array, int size) {
	if (array == nullptr or size <= 0) {
		return -1;
	}

	int min_abs = 0;
	for (int i = 1; i < size; i++) {
		if (abs(array[i]) < abs(array[min_abs])) {
			min_abs = i;
		}
	}

	return min_abs;
}
int sum_between_first_min_max(int* array, int size) {
	if (array == nullptr || size < 3) {
		return 0;
	}

	int sum = 0;
	int start = find_index_min_abs(array, size);
	int finish = find_index_max_abs(array, size);
	
	if (start > finish) {
		int t = start;
		start = finish;
		finish = t;
	}

	for (int i = start+1; i < finish; i++) {
		sum += *(array + i);
	}

	return sum;
}

