#include "test.h"

// Base example from the task: 10 marks, all four grades present; expected shares are 10%, 10%, 50%, 30%.
// Базовый пример из условия задачи: 10 оценок, присутствуют все четыре оценки; ожидаемые доли — 10%, 10%, 50%, 30%.
void test01() {
	int count = 10;
	int marks[]{ 5, 4, 4, 3, 4, 2, 4, 5, 4, 5 };
	double expected[]{ 10.0, 10.0, 50.0, 30.0 };
	print_test(marks, count, expected, "test01");
}

// All four grades occur exactly once: 25% each.
// Все четыре оценки встречаются ровно по одному разу: по 25%.
void test02() {
	int count = 4;
	int marks[]{ 5, 4, 3, 2 };
	double expected[]{ 25.0, 25.0, 25.0, 25.0 };
	print_test(marks, count, expected, "test02");
}

// All marks are the maximum valid grade 5: 100% for fives.
// Все оценки — максимальная допустимая оценка 5: 100% пятёрок.
void test03() {
	int count = 4;
	int marks[]{ 5, 5, 5, 5 };
	double expected[]{ 0.0, 0.0, 0.0, 100.0 };
	print_test(marks, count, expected, "test03");
}

// All marks are 4: 100% for fours.
// Все оценки — 4: 100% четвёрок.
void test04() {
	int count = 4;
	int marks[]{ 4, 4, 4, 4 };
	double expected[]{ 0.0, 0.0, 100.0, 0.0 };
	print_test(marks, count, expected, "test04");
}

// All marks are 3: 100% for threes.
// Все оценки — 3: 100% троек.
void test05() {
	int count = 4;
	int marks[]{ 3, 3, 3, 3 };
	double expected[]{ 0.0, 100.0, 0.0, 0.0 };
	print_test(marks, count, expected, "test05");
}

// All marks are the minimum valid grade 2: 100% for twos.
// Все оценки — минимальная допустимая оценка 2: 100% двоек.
void test06() {
	int count = 4;
	int marks[]{ 2, 2, 2, 2 };
	double expected[]{ 100.0, 0.0, 0.0, 0.0 };
	print_test(marks, count, expected, "test06");
}

// Mixed marks: one 3, two 4s and one 5; expected shares are 25%, 50%, 25%.
// Смешанные оценки: одна 3, две 4 и одна 5; ожидаемые доли — 25%, 50%, 25%.
void test07() {
	int count = 4;
	int marks[]{ 3, 4, 4, 5 };
	double expected[]{ 0.0, 25.0, 50.0, 25.0 };
	print_test(marks, count, expected, "test07");
}

// Four 4s and one 5: 80% for fours, 20% for fives.
// Четыре 4 и одна 5: 80% четвёрок, 20% пятёрок.
void test08() {
	int count = 5;
	int marks[]{ 4, 4, 4, 4, 5 };
	double expected[]{ 0.0, 0.0, 80.0, 20.0 };
	print_test(marks, count, expected, "test08");
}

// 30 marks with all four grades; shares require rounding to two decimal places (3.33%, 23.33%, 33.33%, 40%).
// 30 оценок со всеми четырьмя оценками; доли требуют округления до двух знаков (3.33%, 23.33%, 33.33%, 40%).
void test09() {
	int count = 30;
	int marks[]{ 5, 4, 4, 5, 3, 4, 3, 4, 5, 3, 4, 4, 3, 4, 4, 3, 5, 3, 3, 4, 5, 5, 5, 5, 4, 5, 5, 5, 2, 5 };
	double expected[]{ 3.33, 23.33, 33.33, 40.00 };
	print_test(marks, count, expected, "test09");
}

// Invalid input: negative count; the function must not divide by zero and must return zeros.
// Некорректный ввод: отрицательный размер; функция не должна делить на ноль и должна вернуть нули.
void test10() {
	int count = -1;
	int marks[]{ 0 };
	double expected[]{ 0.0, 0.0, 0.0, 0.0 };
	print_test(marks, count, expected, "test10");
}

// Invalid input: null marks pointer with a positive count; the function must return zeros.
// Некорректный ввод: нулевой указатель на оценки при положительном размере; функция должна вернуть нули.
void test11() {
	int count = 5;
	int* marks = nullptr;
	double expected[]{ 0.0, 0.0, 0.0, 0.0 };
	print_test(marks, count, expected, "test11");
}

// Single mark at the upper boundary (5): 100% for fives.
// Одна оценка на верхней границе (5): 100% пятёрок.
void test12() {
	int count = 1;
	int marks[]{ 5 };
	double expected[]{ 0.0, 0.0, 0.0, 100.0 };
	print_test(marks, count, expected, "test12");
}

// Single mark at the lower boundary (2): 100% for twos.
// Одна оценка на нижней границе (2): 100% двоек.
void test13() {
	int count = 1;
	int marks[]{ 2 };
	double expected[]{ 100.0, 0.0, 0.0, 0.0 };
	print_test(marks, count, expected, "test13");
}

// Single middle mark (4): 100% for fours.
// Одна средняя оценка (4): 100% четвёрок.
void test14() {
	int count = 1;
	int marks[]{ 4 };
	double expected[]{ 0.0, 0.0, 100.0, 0.0 };
	print_test(marks, count, expected, "test14");
}

// Only boundary grades 2 and 5: 50% for twos and 50% for fives.
// Только граничные оценки 2 и 5: 50% двоек и 50% пятёрок.
void test15() {
	int count = 2;
	int marks[]{ 2, 5 };
	double expected[]{ 50.0, 0.0, 0.0, 50.0 };
	print_test(marks, count, expected, "test15");
}

// Rounding of non-terminating fractions 1/3 and 2/3: 33.33% for fours, 66.67% for fives.
// Округление бесконечных дробей 1/3 и 2/3: 33.33% четвёрок, 66.67% пятёрок.
void test16() {
	int count = 3;
	int marks[]{ 5, 5, 4 };
	double expected[]{ 0.0, 0.0, 33.33, 66.67 };
	print_test(marks, count, expected, "test16");
}

// Rounding of 1/7 and 6/7: 14.29% for fives, 85.71% for fours.
// Округление 1/7 и 6/7: 14.29% пятёрок, 85.71% четвёрок.
void test17() {
	int count = 7;
	int marks[]{ 5, 4, 4, 4, 4, 4, 4 };
	double expected[]{ 0.0, 0.0, 85.71, 14.29 };
	print_test(marks, count, expected, "test17");
}

// Rounding of 1/9 and 8/9: 11.11% for fours, 88.89% for fives.
// Округление 1/9 и 8/9: 11.11% четвёрок, 88.89% пятёрок.
void test18() {
	int count = 9;
	int marks[]{ 5, 5, 5, 5, 5, 5, 5, 5, 4 };
	double expected[]{ 0.0, 0.0, 11.11, 88.89 };
	print_test(marks, count, expected, "test18");
}

// Boundary count of zero: the function must return a zero-filled result.
// Граничный размер, равный нулю: функция должна вернуть результат, заполненный нулями.
void test19() {
	int count = 0;
	int marks[]{ 0 };
	double expected[]{ 0.0, 0.0, 0.0, 0.0 };
	print_test(marks, count, expected, "test19");
}

// Large sample: 100 marks, 25 of each grade; every share is exactly 25%.
// Большая выборка: 100 оценок, по 25 каждой; каждая доля ровно 25%.
void test20() {
	const int count = 100;
	int marks[count]{};

	for (int i = 0; i < count; i++)
	{
		marks[i] = MIN_MARK + i % MARK_NUMBER;
	}

	double expected[]{ 25.0, 25.0, 25.0, 25.0 };
	print_test(marks, count, expected, "test20");
}

// Both parameters are invalid: null marks pointer and zero count; the function must return zeros.
// Оба параметра некорректны: нулевой указатель и нулевой размер; функция должна вернуть нули.
void test21() {
	int count = 0;
	int* marks = nullptr;
	double expected[]{ 0.0, 0.0, 0.0, 0.0 };
	print_test(marks, count, expected, "test21");
}

// Rounding exactly at the third decimal: 1/32 = 3.125% becomes 3.13%, 31/32 = 96.875% becomes 96.88%.
// Округление ровно на третьем знаке: 1/32 = 3.125% становится 3.13%, 31/32 = 96.875% становится 96.88%.
void test22() {
	const int count = 32;
	int marks[count]{};

	for (int i = 0; i < count; i++)
	{
		marks[i] = i == 0 ? 5 : 4;
	}

	double expected[]{ 0.0, 0.0, 96.88, 3.13 };
	print_test(marks, count, expected, "test22");
}

// Runs all Task X test cases in order.
// Запускает все тест-кейсы Task X по порядку.
void run_all_tests() {
	cout << "\033[1;36mTOTAL 22 tests:\n\033[1;33m";
	print_line();
	cout << "\033[0m";

	test01();
	test02();
	test03();
	test04();
	test05();
	test06();
	test07();
	test08();
	test09();
	test10();
	test11();
	test12();
	test13();
	test14();
	test15();
	test16();
	test17();
	test18();
	test19();
	test20();
	test21();
	test22();
}
