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

 

 


int SumMattrix(int Matrix1[3][3], int Rows, int Column) {
	
	int sum = 0;
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			sum += Matrix1[i][j];
		}
		cout << endl;
	}
	return sum;

}



int main() {

	int Matrix1[3][3];
 
	FillMatrixWithNumbers(Matrix1, 3, 3);
 
	cout << "\nMatrix1 :\n";
	PrintMatrix(Matrix1, 3, 3);
	 

	cout << "\Sum of Matrix 1 = :\n" << SumMattrix( Matrix1,  3,  3);
 

}