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
	 
	bool  PrintFirstLetterString = true;

	for (int i = 0; i < Text.length(); i++) {

		if (Text[i] != ' ' && PrintFirstLetterString) {

			cout << Text[i] << endl;
						
		}
		PrintFirstLetterString = (Text[i] == ' ' ? true : false);

	}
}



int main() {

 
	PrintFirstLetterString(askString());
	 

	system("pause>0");

}