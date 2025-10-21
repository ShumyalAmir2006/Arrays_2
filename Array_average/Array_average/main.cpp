#include <iostream>
using namespace std;

int main() {
	int arr[] = { 1, 2, 3, 4, 5 };
	cout << "The elements in the array are : " << arr[0] << "\t" << arr[1] << "\t" << arr[2] << "\t" << arr[3] << "\t" << arr[4] << endl;
	int key;
	cout << "Enter the Number to search it in the array  : ";
	cin >> key;
	bool found = false;

	for (int i = 0; i < 5; i++) {
		if (arr[i] == key) {
			found = true;
			
		}
	}
	if (found) {
		cout << "The number is found ! " << endl;
	}
	else {
		cout << "Number not found in the array" << endl;
	}
}
