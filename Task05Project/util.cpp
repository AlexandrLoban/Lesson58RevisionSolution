#include "util.h"

void print_line() {
	cout << "---------------------------------------------------------------------------" << endl;
}

string convert(int* array, int size) {
	if (size <= 0) {
		return "";
	}

	string s = to_string(*array);

	for (int i = 1; i < size; i++)
	{
		s += " " + to_string(*(array + i));
	}

	return s;
}

void print_test(int* array, int size, int expected, string test_name) {
	double actual = sum_between_first_min_max(array, size);
	bool result = actual == expected;

	cout << test_name << " - " << (result ? "completed successfully. Well DONE!!!\033[1;32m [PASS]"
		: "was not running successfully. ERROR!\033[1;31m [FAIL]") << endl;

	cout << "\033[0m";

	if (!result && size > 0) {
		cout << "Array: " << convert(array, size) << endl;
		cout << "Result of sum between first extreme elements: expected = " << expected
			<< ", but actual = " << actual << endl;
	}


	cout << "\033[1;33m";
	print_line();
	cout << "\033[0m";
}