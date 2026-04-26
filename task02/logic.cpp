#include"logic.h"

int recursion(int num) {

	if (num == 1) {
		return 0;
	}

	if (num == 2) {
		return 1;
	}

	return recursion(num - 1) + recursion(num - 2);
}

string to_N_element(int num) {
	string result;

	for (int i = 1; i <= num; i++)
	{
		result += to_string(recursion(i)) + " ";
	}

	return result;
}
string not_exceeding_value(int num) {
	string result;

	for (int i = 1; recursion(i) <= num; i++)
	{
		result += to_string(recursion(i)) + " ";
	}

	return result;
}