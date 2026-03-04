#include "logic.h"

int main() {
	int num;
	cout << "Input a number: ";
	cin >> num;

	cout << (is_perfect_number(num) ? "Your number is perfect!" : "Your number isn't perfect...");
	return 0;
}