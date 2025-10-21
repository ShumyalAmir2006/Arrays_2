#include <iostream>
using namespace std;

int main() {
	int arr1[5] = { 2 ,2,4,5,6 };
	int arr2[5];
	cout << "The copied array is : " << endl;
	for (int i = 0; i < 5; i++)
	{
		arr2[i] = arr1[i];
		cout << " "<< arr2[i] << endl;
	}

	
}