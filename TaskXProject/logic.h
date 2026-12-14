#pragma once

constexpr int MARK_NUMBER = 4;
constexpr int MIN_MARK = 2;
constexpr int MAX_MARK = 5;

// Возвращает новый массив из MARK_NUMBER элементов с процентными долями
// оценок от MIN_MARK до MAX_MARK (индекс 0 соответствует оценке 2).
// Вызывающий код обязан освободить память через delete[].
// При некорректных входных данных (marks == nullptr или count <= 0)
// возвращает массив нулей.
double* get_mark_statistics(int* marks, int count);
