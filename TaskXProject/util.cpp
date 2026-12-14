#include "util.h"
#include <cmath>
#include <iomanip>
#include <sstream>

void print_line() {
	cout << "---------------------------------------------------------------------" << endl;
}

string convert(int* marks, int count) {
	if (marks == nullptr || count <= 0) {
		return "";
	}

	string s = to_string(*marks);

	for (int i = 1; i < count; i++)
	{
		s += " " + to_string(*(marks + i));
	}

	return s;
}

string convert_statistics(double* stats) {
	if (stats == nullptr) {
		return "<nullptr>";
	}

	ostringstream out;
	out << fixed << setprecision(2);
	out << "{ ";

	for (int i = 0; i < MARK_NUMBER; i++)
	{
		if (i > 0) {
			out << ", ";
		}

		out << (MIN_MARK + i) << " mark - " << stats[i] << "%";
	}

	out << " }";

	return out.str();
}

void print_test(int* marks, int count, double* expected, string test_name) {
	double* actual = get_mark_statistics(marks, count);

	bool result = actual != nullptr && expected != nullptr;

	if (result) {
		for (int i = 0; i < MARK_NUMBER; i++)
		{
			if (std::fabs(actual[i] - expected[i]) > 1e-9) {
				result = false;
				break;
			}
		}
	}

	cout << test_name << " - " << (result ? "completed successfully. Well DONE!!!\033[1;32m [PASS]"
		: "was not running successfully. ERROR!\033[1;31m [FAIL]") << endl;

	cout << "\033[0m";

	if (!result) {
		if (marks != nullptr && count > 0) {
			cout << "Current marks: " << convert(marks, count) << endl;
		}
		else {
			cout << "Current marks: <invalid input>" << endl;
		}

		cout << "Your mark statistics: " << convert_statistics(actual) << endl;
		cout << "Expected mark statistics: " << convert_statistics(expected) << endl;
	}

	cout << "\033[1;33m";
	print_line();
	cout << "\033[0m";

	delete[] actual;
}
