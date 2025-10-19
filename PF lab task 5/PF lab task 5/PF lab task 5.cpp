#include<iostream>
using namespace std;
int main()
{
	char letter = 'a';
	cout << "This program inputs a charachter from userand print on screen"<<endl<<endl;
	cout << "Input a charachter or 'x' to exit this program" << endl;
	//takes the input from user and stores it in letter variable
	cout << "Please enter a letter :" << endl;
	cin >> letter;
	//the loop will execute until user enters the charachter 'x'
	while (letter != 'x')
	{
		cout<<"The letter you entered is  :  "<<letter<<endl;
		cout << "Please enter a letter " << endl;
		cin >> letter;

	}
	// This code is not user friendly because the loop will only end when user enters 'x'
	// if the user does not enter 'x' it will keep asking to enter the charachter
	cout << "Ifrah laraib" << endl;
	cout << "2504713";
	return 0;
}