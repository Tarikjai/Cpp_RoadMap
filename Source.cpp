#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;

/*void FillMatrixWithNumbers(int Arr[3][3], int Rows, int Cols) {
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Cols; j++) {
			Arr[i][j] = MyLib::RandomNumber(1, 11);
		}
	}
}
*/

void Print3x3Matrix(int Arr[3][3], int Rows, int Cols){
	 for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Cols; j++) {
			//cout << setw(3) << arr[i][j] << "  ";
			printf(" %0*d   ", 2, Arr[i][j]);
		}
			cout << endl;
	 }
}

int MinimumNumber(int Matrix1[3][3], int Rows, int Cols) {
	int MinNumber = Matrix1[1][1];

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Rows; j++) {
			if (Matrix1[i][j] <= MinNumber) {
				MinNumber = Matrix1[i][j];
			}
		}
	}
	return MinNumber;
}

int MaximumNumber(int Matrix1[3][3],  int Rows, int Cols) {
	int MaxNumber = Matrix1[1][1];

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Rows; j++) {
			if (Matrix1[i][j] >= MaxNumber) {
				MaxNumber = Matrix1[i][j];
			}
		}
	}
	return MaxNumber;
}

int main() {
	int Matrix1[3][3] = { { 1,2,1 },{ 5,5,5 },{ 7,3,7 } };
	int Matrix2[3][3] = { { 1,2,1 },{ 5,5,5 },{ 7,3,8 } };

	cout << "Matrix1: " << endl;
	Print3x3Matrix(Matrix1, 3, 3);
	cout << "Matrix2: " << endl;
	Print3x3Matrix(Matrix2, 3, 3);

	cout << "Minimum Number :" << MinimumNumber(Matrix1, 3, 3);
	cout << "\nMaximum Number :" << MaximumNumber(Matrix1, 3, 3);
	system("pause>0");
}
