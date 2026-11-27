#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;


void FillMatrixWithRandomNumbers(int arr[3][3], int Rows, int Column) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			arr[i][j] = MyLib::RandomNumber(1, 4);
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


int SumCols(int arr[3][3], int rows, int Column) {

	int sum = 0;
	for (int i = 0; i <= rows - 1; i++) {
		sum += arr[i][Column];
	}
	return sum;
}


void FillColsSum(int arr[3][3], int arrSum[3]) {

	for (int i = 0; i < 3; i++) {
		 

			arrSum[i] = SumCols(arr, 3, i);
		}
	 
}


void PrintSumRows(int arrSum[3]) {

	cout << "\nThe following are the sum  for each Cols in the matrix :\n";

	for (int i = 0; i < 3; i++) {

		cout << " Cols " << i + 1 << " Sum = " << arrSum[i];
		cout << endl;
	}

}




int main() {

	int Matrix[3][3];
	int arrSum[3];

	FillMatrixWithRandomNumbers(Matrix, 3, 3);
	cout << "\n The following is a random matrix:\n";
	PrintMatrix(Matrix, 3, 3);


	FillColsSum(Matrix, arrSum);
	

	PrintSumRows(arrSum);

}