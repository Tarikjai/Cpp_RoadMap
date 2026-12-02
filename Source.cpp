#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;
 
/*void FillMatrixWithNumbers(int Matrix1[3][3], int Rows, int Column) {
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			Matrix1[i][j] = MyLib::RandomNumber(1,15);
		}
	}
}
 */
void PrintMatrix(int Matrix1[3][3], int Rows, int Column) {
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			printf(" %0*d ", 2, Matrix1[i][j]);
		}
		cout << endl;
	}
}
 

int CountNumberInMatrix(int Matrix1[3][3], int Rows, int Cols) {

	int counter = 0;

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Rows; j++) {

			if (Matrix1[i][j] == 0) {
				counter++;
			}

		}
	}

	return counter;
}


bool CheckSparce(int Matrix1[3][3], int Rows, int Column) {

	short   CaseNumber = Rows * Column;

	return (CountNumberInMatrix(Matrix1, 3, 3)   > (CaseNumber / 2));

}



int main() {
	int Matrix1[3][3] = { { 1,0,0 },{ 0,1,0 },{ 2,2,1 } };
 
	//FillMatrixWithNumbers(Matrix1, 3, 3);
	 
	cout << "\nMatrix1 :\n";
	PrintMatrix(Matrix1, 3, 3);
	

	if (CheckSparce(Matrix1, 3, 3)) {
		cout << "\nMatrix is Sparce \n";
	}
	else {
		cout << "\nMatrix is Not Sparce \n";
	}
}

