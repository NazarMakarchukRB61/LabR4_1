#ifndef FUNCS_H
#define FUNCS_H

/**
 * @file funcs.h
 * @brief Оголошення функцій для роботи з одновимірними динамічними масивами.
 */

/**
 * @brief Заповнює масив A за заданою формулою.
 *
 * @param A Динамічний масив цілих невід'ємних чисел.
 * @param Size Кількість елементів масиву.
 *
 * Формула заповнення: A[j] = Size - (j + 1).
 */
void fill_int_array(unsigned int *A, unsigned int Size);

/**
 * @brief Заповнює масив B за заданою формулою.
 *
 * @param B Динамічний масив дійсних чисел типу float.
 * @param Size Кількість елементів масиву.
 *
 * Формула заповнення: B[j] = 5.0 * j + 5.0.
 */
void fill_float_array(float *B, unsigned int Size);

/**
 * @brief Виводить елементи цілочислового масиву A.
 *
 * @param A Масив, елементи якого потрібно вивести.
 * @param Size Кількість елементів масиву.
 */
void print_int_array(const unsigned int *A, unsigned int Size);

/**
 * @brief Виводить елементи дійсного масиву B.
 *
 * @param B Масив, елементи якого потрібно вивести.
 * @param Size Кількість елементів масиву.
 */
void print_float_array(const float *B, unsigned int Size);

/**
 * @brief Обчислює середнє арифметичне елементів масиву A.
 *
 * @param A Масив цілих невід'ємних чисел.
 * @param Size Кількість елементів масиву.
 * @return Середнє арифметичне елементів масиву типу double.
 */
double mean_value(const unsigned int *A, unsigned int Size);

/**
 * @brief Знаходить мінімальний елемент масиву A.
 *
 * @param A Масив цілих невід'ємних чисел.
 * @param Size Кількість елементів масиву.
 * @return Мінімальне значення масиву.
 */
unsigned int find_min(const unsigned int *A, unsigned int Size);

/**
 * @brief Знаходить максимальний елемент масиву B.
 *
 * @param B Масив дійсних чисел типу float.
 * @param Size Кількість елементів масиву.
 * @return Максимальне значення масиву.
 */
float find_max(const float *B, unsigned int Size);

#endif
