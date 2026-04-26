#include"logic.h"

int recursion(int num) {
	if (num <= 2) {
		return num;
	}

	return num * recursion(num - 1);
}

int find_factorial(int num) {
	if (num <= 0) {
		return 0;
	}
	return recursion(num);
}