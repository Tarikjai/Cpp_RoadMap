#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;

 

void PrintFirstLetterString(string Text) {
	 
	bool PrintFirstLetter = true;

	for (int i = 0; i < Text.length(); i++) {

		if (Text[i] != ' ' && PrintFirstLetter){
			cout << Text[i] << " " << endl;
		}

		PrintFirstLetter = (Text[i] == ' ' ? true : false);
	}
}



int main() {

 
	PrintFirstLetterString(MyLib::AskString("Merci de saisir un string: "));
	 

	system("pause>0");

}