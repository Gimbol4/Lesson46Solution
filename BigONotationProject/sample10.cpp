// Алгоритмическая сложность решения в виде нотации большого О?
// Ответ
// в лучшем случае (best case):O(1)
// в среднем случае (average case):O(N)
// в худшем случае (worst case):O(N)

#define DEFAULT_SIZE 100

int find_element(int array[DEFAULT_SIZE], int size, int value) {
	for (int i = 0; i < size; i++)
	{
		if (array[i] == value) {
			return i;
		}
	}
	return -1;
}

