#include <iostream>
#include <cstdlib>   
#include <ctime>     

using namespace std;

int main() {

	const int size = 10;
	int arr[size];
	srand(time(0));
	int even_count = 0;
	int odd_count = 0;


	for (int i = 0; i < size; ++i) {
		arr[i] =  10 + rand() % 90; 

		cout << " " << arr[i];
		if (arr[i] % 2 == 0)
		{
			even_count++;
		}
		else
		{
			odd_count++;

		}
	}

	cout << endl;

	cout << "The total number of even numbers is: " << even_count << endl;
	cout << "The total number of odd numbers is: " << odd_count << endl;

	return 0;



}
