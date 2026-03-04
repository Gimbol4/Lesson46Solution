// Алгоритмическая сложность решения в виде нотации большого О?
// Ответ
// в лучшем случае (best case):O(N)
// в среднем случае (average case):O(N)
// в худшем случае (worst case):O(N)

#define DEFAULT_SIZE 100

int find_max_element_index(int array[DEFAULT_SIZE], int size)
{
	int index = 0;

	for (int i = 1; i < size; i++)
	{
		if (array[i] > array[index])
		{
			index = i;
		}
	}

	return index;
}

