#include <iostream>
using namespace std;

int main() {
	int arr[5] = { 12, 3, 5, 8, 7 };
	int even, odd;
	
	for(int i = 0; i < 5; i++) {
		if(arr[i] % 2 == 0) {
			even = arr[i];
			cout << even << " is even" << endl;
		} else {
			odd = arr[i];
			cout << odd << " is odd" << endl;
		}
	}



}