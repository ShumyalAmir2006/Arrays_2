#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {

	const int size = 10;
	int arr1[size];
	int arr2[size];
	int arr3[size];

	srand(time(0));

	for (int i = 0; i < size; i++) {
		arr1[i] = rand() % 10;
		arr2[i] = 10 + rand() % 90;
		arr3[i] = arr1[i] + arr2[i];
	}

	cout << "Array 1 (Single Digit): ";
	for (int i = 0; i < size; i++) {
		cout << arr1[i] << " ";
	}
	cout << endl;
	cout << "Array 2 ( Two-digit): ";
	for (int i = 0; i < size; i++) {
		cout << arr2[i] << " ";
	}
	cout << endl;
	cout << "Array 3 (Sum): ";
	for (int i = 0; i < size; i++) {
		cout << arr3[i] << " ";
	}
	cout << endl;
	return 0;
	

}
