#include"util.h"

int main() {
	int N;
	int num;

	cout << "input one, two or three: ";
	cin >> num;

	cout << "input number: ";
	cin >> N;

	if (num == 1) {
		int fibonacci = recursion(N);
		print("fibonacci = " + to_string(fibonacci));
	}
	else if (num == 2) {
		string to_N = to_N_element(N);
		print("numbers to N element = " + to_N);
	}
	else if (num == 3) {
		string not_exceeding = not_exceeding_value(N);
		print("numbers not exceeding value N = " + not_exceeding);
	}
	else { 
		print("Error"); 
	}

	return 0;
}