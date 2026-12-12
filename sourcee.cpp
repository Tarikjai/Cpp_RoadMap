#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;

 

void ToUpperCaseFirstLetter(string Text) {
	 
	bool FirstLetter = true;

	for (int i = 0; i < Text.length(); i++) {

		if (Text[i] != ' ' && FirstLetter){
			 Text[i] << " e z" << endl;
		}
		FirstLetter = (Text[i] == ' ' ? true : false);
	}
}



int main() {

 
	ToUpperCaseFirstLetter(MyLib::AskString("Merci de saisir un string: "));
	 

	system("pause>0");

}