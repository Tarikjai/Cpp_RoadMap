#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;
 
void FillMatrixWithNumbers(int Matrix1[3][3], int Rows, int Column) {
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			Matrix1[i][j] = MyLib::RandomNumber(1,15);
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
 
int CounterZero(int Matrix1[3][3],  int Rows, int Column) {
	
	int Counter = 0;
	
	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			if (0 == Matrix1[i][j]) {
				Counter++;
			}
		}
	}
	return Counter;
} 

int CounterPositif(int Matrix1[3][3], int Rows, int Column) {

	int Counter = 0;

	for (int i = 0; i < Rows; i++) {
		for (int j = 0; j < Column; j++) {
			if (0 != Matrix1[i][j]) {
				Counter++;
			}
		}
	}
	return Counter;
}

bool CheckSparce(int Matrix1[3][3], int Rows, int Column) {
	return  CounterZero(Matrix1, 3, 3) > CounterPositif(Matrix1, 3, 3);
}

int main() {
	int Matrix1[3][3] = { { 1,0,0 },{ 0,1,0 },{ 0,0,2 } };
 
	FillMatrixWithNumbers(Matrix1, 3, 3);
	 
	cout << "\nMatrix1 :\n";
	PrintMatrix(Matrix1, 3, 3);
	

	if (CheckSparce(Matrix1, 3, 3)) {
		cout << "\nMatrix is Sparce :\n";
	}
	else {
		cout << "\nMatrix is Not Sparce :\n";
	}
}

