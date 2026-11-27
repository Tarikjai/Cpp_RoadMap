#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;


void FillMatrixWithRandomNumbers(int arr[3][3], int Rows, int Column) {
	int counter = 1;
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			arr[i][j] = counter++;
		}
	}
}

void PrintMatrix(int arr[3][3], int Rows, int Column) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			cout << setw(3) << arr[i][j] << "   ";
		}
		cout << endl;
	}
}







 




int main() {

	int Matrix[3][3];
	int arrSum[3];

	FillMatrixWithRandomNumbers(Matrix, 3, 3);
	cout << "\n The following is a random matrix:\n";
	PrintMatrix(Matrix, 3, 3);


	 

}