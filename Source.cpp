#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;


void FillMatrixWithNumbers(int Matrix1[3][3], int Rows, int Column) {
	int counter = 1;
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			Matrix1[i][j] = counter++;
		}
	}
}

void PrintMatrix(int Matrix1[3][3], int Rows, int Column) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			cout << setw(3) << Matrix1[i][j] << "   ";
		}
		cout << endl;
	}
}


void TransposMatrix(int Matrix1[3][3], int Matrix2[3][3], int Rows, int Column) {

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			Matrix2[j][i]  =  Matrix1[i][j]  ;
		}
		cout << endl;
	}
}





int main() {

	int Matrix1[3][3];
	int Matrix2[3][3];

	FillMatrixWithNumbers(Matrix1, 3, 3);
	cout << "\n The following is an ordered matrix:\n";
	PrintMatrix(Matrix1, 3, 3);

	TransposMatrix(Matrix1, Matrix2, 3, 3);

	cout << "\n The following is a transposed matrix:\n";
	PrintMatrix(Matrix2, 3, 3);
	 

}