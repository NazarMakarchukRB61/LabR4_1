#include <stdio.h>
#include <stdlib.h>
#include "funcs.h"

/*
Математичний рівень:
Обробка двох одновимірних масивів A та B.
Для масиву A визначаються середнє арифметичне та мінімальний елемент.
Для масиву B визначається максимальний елемент.

Алгоритмічний рівень:
1. Введення кількості елементів масивів.
2. Виділення динамічної пам'яті для масивів A та B.
3. Заповнення масивів відповідно до заданих формул.
4. Виведення елементів масивів на екран.
5. Обчислення середнього значення та пошук мінімуму A,
   а також пошук максимуму B.
6. Виведення результатів та звільнення виділеної пам'яті.

Програмний рівень:
Головна функція main() використовує змінні типів int,
unsigned int, double, а також вказівники на типи unsigned int
і float для роботи з динамічними масивами. Пам'ять виділяється
за допомогою malloc(), перевіряється на NULL та звільняється
за допомогою free(). Для роботи з масивами викликаються
функції, оголошені у файлі funcs.h.
*/
int main(void)
{
    int input_size;
    unsigned int Size;
    unsigned int *A = NULL;
    float *B = NULL;
    double average_value;
    unsigned int min_value;
    float max_value;

    printf("Enter the number of array elements: ");

    if (scanf("%d", &input_size) != 1 || input_size <= 0)
    {
        printf("Error: size must be a positive integer.\n");
        return 1;
    }

    Size = (unsigned int)input_size;

    // Виділення динамічної пам'яті для масивів A та B
    A = (unsigned int *)malloc(Size * sizeof(unsigned int));
    B = (float *)malloc(Size * sizeof(float));

    // Перевірка успішності виділення пам'яті
    if (A == NULL || B == NULL)
    {
        printf("Error: memory allocation failed.\n");
        free(A);
        free(B);
        return 1;
    }

    // Заповнення масивів відповідно до заданих формул
    fill_int_array(A, Size);
    fill_float_array(B, Size);

    // Виведення початкових масивів перед їх обробкою
    printf("\nInitial arrays:\n");
    print_int_array(A, Size);
    print_float_array(B, Size);

    // Обчислення середнього та пошук мінімального і максимального елементів
    average_value = mean_value(A, Size);
    min_value = find_min(A, Size);
    max_value = find_max(B, Size);

    // Виведення результатів обробки масивів
    printf("\nResults:\n");
    printf("Average value of array A = %.2lf\n", average_value);
    printf("Minimum value of array A = %u\n", min_value);
    printf("Maximum value of array B = %.2f\n", max_value);

    // Звільнення динамічно виділеної пам'яті
    free(A);
    free(B);

    return 0;
}
