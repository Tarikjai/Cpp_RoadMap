#include <iostream>
#include <iomanip>
#include "MyLib.h"

using namespace std;

string askString() {
	string  Text ;
	 
	cout << "Please enter the text: ";
	cin >> Text;
	return Text;

}
void PrintFirstLetterString(string Text) {
	 
}



int main() {

	string Text = askString(); // MyLib::AskString("Please enter the text: ");
 
	PrintFirstLetterString(Text);
	 

	system("pause>0");

}