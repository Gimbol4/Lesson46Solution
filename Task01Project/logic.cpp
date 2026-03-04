// Task 01 [The Reversing Vector Elements]
// Реверсирование элементов вектора 
// 
// Дан вектор целочисленных значений. Необходимо разработать 
// эффективный алгоритм и реализовать функцию, которая реверсирует
// элементы вектора.

#include "logic.h"

void reverse_array(int array[DEFAULT_SIZE], int size) {
	int n = size / 2;

	for (int i = 0; i <= n; i++)
	{
		int temp = array[i];
		array[i] = array[size - 1 - i];
		array[size - 1 - i] = temp;
	}
}