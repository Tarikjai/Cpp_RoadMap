#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;

void FillMatrixWithNumbers(int Matrix1[3][3], int Rows, int Column) {
 
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			Matrix1[i][j] = MyLib::RandomNumber(1,5);
		}
	}
}

void PrintMatrix(int Matrix1[3][3], int Rows, int Column) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			printf(" %0*d ", 2, Matrix1[i][j]);
		}
		cout << endl;
	}
}

bool SumCheckTypicalMattrix(int Matrix1[3][3], int Matrix2[3][3], int Rows, int Column) {
	
	 
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			if (Matrix1[i][j] != Matrix2[i][j]) {

				return false;
		 }
			
		}

	}
	return true;

}


 

int main() {
	int Matrix1[3][3];
	int Matrix2[3][3];
 
	FillMatrixWithNumbers(Matrix1, 3, 3);
	FillMatrixWithNumbers(Matrix2, 3, 3);

 
	cout << "\nMatrix1 :\n";
	PrintMatrix(Matrix1, 3, 3);
	cout << "\nMatrix2 :\n";
	PrintMatrix(Matrix2, 3, 3);
	 
	if (SumCheckTypicalMattrix(Matrix1, Matrix2, 3, 3)) {
		cout << "\nMatrix are Typical\n";
	}
	else {
		cout << "\nMatrix NOT Typical\n";
	}
}

