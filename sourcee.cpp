#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;





string  Print(string Texte) {

	bool  isFirstLetter = true;

	for (int i = 0; i < Texte.length(); i++) {

		if (Texte[i] != ' ' && isFirstLetter) {
			Texte[i] = toupper(Texte[i]);;
		}

		isFirstLetter = (Texte[i] == ' ' ? true : false);
	}
	return  Texte;
	
}

int main() {
	string Texte = "Salamo alikom, alikom salam";
	Texte = Print(Texte);

	cout << Texte;
	system("pause>0");
}