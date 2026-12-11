#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;

string askString() {
	string  Text ;
	cout << "Please enter the text: ";
	getline(cin, Text);
	return Text;
}

void PrintFirstLetterString(string Text) {
	 

}



int main() {

 
	PrintFirstLetterString(askString());
	 

	system("pause>0");

}