#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;





string  StringAfterUpper(string Texte) {

	bool  isFirstLetter = true;

	for (int i = 0; i < Texte.length(); i++) {

		 
			Texte[i] = toupper(Texte[i]);;
	 
	}
	return  Texte;
	
}

string  StringAfterLower(string Texte) {

	bool  isFirstLetter = true;

	for (int i = 0; i < Texte.length(); i++) {
 
			Texte[i] = tolower(Texte[i]);;
		 

		isFirstLetter = (Texte[i] == ' ' ? true : false);
	}
	return  Texte;

}

int main() {
	string Texte = "Salamo Alikom , Alikom Salam";
	Texte = StringAfterUpper(Texte);

	cout << "\nString After Upper: \n" << Texte;


	Texte = StringAfterLower(Texte);

	cout << "\nString After Lower : \n" << Texte;
	system("pause>0");
}