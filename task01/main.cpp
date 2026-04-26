#include"util.h"

int main() {
	int num;

	cout << "input number:";
	cin >> num;

	int factorial = find_factorial(num);

	print("factorial is " + to_string(factorial));

	return 0;
}