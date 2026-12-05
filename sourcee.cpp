#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;


void PrintFibonacciSeries(short counter) {
	int FebNumber = 1;
	int Prev1 = 0;
	int Prev2 = 0;
	while (counter > 0){
	
		cout << FebNumber   << "   ";
		Prev1 = FebNumber;
		FebNumber = Prev2 + Prev1;
		Prev2 = Prev1;
		counter--;
	}

}



int main() {

	PrintFibonacciSeries(10);

	system("pause>0");

}