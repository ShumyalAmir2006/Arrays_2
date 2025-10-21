#include <iostream>
using namespace std;

int main() {

	int arr[5] = { 10, 20, 30, 40, 50 };
	int max = arr[0];
	int min = arr[0];

	for (int i = 0; i < 5 ; i++)
	{
		if (arr[i] > max) {
			max = arr[i];
		}
		else
		{
			if (arr[i]<min)

			{
				min = arr[i];
			}
		}
		
	}
	cout << "Max value is: " << max << endl;
	cout << "Min value is: " << min << endl;

	return 0;
}