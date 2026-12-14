#pragma once

#include <Windows.h>
#include <iostream>
#include <string>
#include "logic.h"

using namespace std;

void print_line();
void print_test(int* marks, int count, double* expected, string test_name);
string convert(int* marks, int count);
