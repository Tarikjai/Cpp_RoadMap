#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;





void Print(string Texte) {

	bool  isFirstLetter = true;

	for (int i = 0; i < Texte.length(); i++) {

		if (Texte[i] != ' ' && isFirstLetter) {
			Texte[i] = toupper(Texte[i]);;
		}

		isFirstLetter = (Texte[i] == ' ' ? true : false);
	}
	cout << Texte;

}

int main() {
	string Texte = "Salamo alikom, alikom salam";

	Print(Texte);
	system("pause>0");
}