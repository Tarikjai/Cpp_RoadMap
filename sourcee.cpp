#include <iostream>
#include <iomanip>
#include "MyLib.h"
#include <cctype>
using namespace std;


char CheckChar(char Texte) {
	return isupper(Texte) ? tolower(Texte) : toupper(Texte);
}


string InvertAllLetters(string Texte) {
	for (int i = 0; i < Texte.length(); i++) {

		Texte[i] = CheckChar(Texte[i]);
	}
	return Texte;

}
 



int main() {

	string  Texte =  "tarik JAIDANI\n";

	cout << "\nString after inverting : \n" << InvertAllLetters(Texte);

	cout << "\n";
 
}