#include "util.h"

int main() {

	int array[DEFAULT_SIZE];

	int size;
	do
	{
		cout << "input your size: \n";
		cin >> size;
	} while (size <= 0);


	init_random(array, size, 0, 100);

	cout << "array:" << convert(array, size) << " ";
	int count = count_negative(array, size);

	cout << "array has: " << count << "negative element";
	return 0;
}
