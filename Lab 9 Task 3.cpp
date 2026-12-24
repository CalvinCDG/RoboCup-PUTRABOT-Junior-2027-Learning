#include <iostream>
using namespace std;

int sumOfEven (const int* array, const int size);

int main(){
	int list[5];
	const int size = 5;
	
	for (int i = 0; i < size; i++){
		cout << "Please enter Number " << (i + 1) << ": ";
		cin >> list[i];
	}
	
	cout << "The sum of the elements that are in the even position of the array is " << sumOfEven(list, size);
	
	return 0;
}

int sumOfEven (const int* array, const int size){
	int sum = 0;
	
	for (int i = 0; i < size; i++){
		if (i % 2 == 0){
			sum += *(array + i);
		}
	}
	
	return sum;
}