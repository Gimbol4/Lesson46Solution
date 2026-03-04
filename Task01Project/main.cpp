#include "logic.h"

int main() {
	int array[DEFAULT_SIZE];
	int size;

	do {
		system("cls");
		cout << "Input a size of array: ";
		cin >> size;
	} while (size < 1);
	
	cout << "Input an elements of array: ";
	for (int i = 0; i < size; i++)
	{
		cin >> array[i];
	}
	
	reverse_array(array, size);

	for (int i = 0; i < size; i++)
	{
		cout << array[i];
	}

	return 0;
}