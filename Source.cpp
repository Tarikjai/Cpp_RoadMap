#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;

void FillMatrixWithNumbers(int Arr[3][3], int Rows, int Cols) {
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Cols; j++) {
			Arr[i][j] = MyLib::RandomNumber(1, 11);
		}
	}
}
void Print3x3Matrix(int Arr[3][3], int Rows, int Cols) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Cols; j++) {
			//cout << setw(3) << arr[i][j] << "  ";
			printf(" %0*d   ", 2, Arr[i][j]);
		}
		cout << endl;
	}

}



bool SearchNumberInMatrix(int Matrix1[3][3], int Rows, int Cols, int CountNumber) {

	 

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Rows; j++) {

			if (Matrix1[i][j] == CountNumber) {
				return true;
			}

		}
	}

	return false;
}





int main() {
	int Matrix1[3][3];

	FillMatrixWithNumbers(Matrix1, 3, 3);

	cout << "Matrix1: " << endl;
	Print3x3Matrix(Matrix1, 3, 3);

	int NumberSearched = MyLib::AskNumber("\nEnter the number to look for it in matrix? ");

	 

	if (SearchNumberInMatrix(Matrix1, 3, 3, NumberSearched)) {
		cout << "\nYes, the number "<< NumberSearched <<"  Exist";
	}
	else {
		cout << "\nNo the number does not exist";
	}


	system("pause>0");
}
