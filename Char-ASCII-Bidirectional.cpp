#include <iostream>
using namespace std;
int main()
{
	int number, option;
	char letter;
	cout<<"1. Convert ASCII Value to Character.\n";
	cout<<"2. Convert Character to ASCII Value.\n\n";
	cout<<"Enter Your Choice: ";
	cin>>option;
	switch(option)
	{
		case 1:
			cout<<"Enter a Number: ";
			cin>>number;
			cout<<"The corresponding character is "<<char(number)<<endl;
			break;
		case 2:	
			cout<<"Enter a Letter: ";
			cin>>letter;
			cout<<"The ASCII Value of a letter is "<<int(letter)<<endl;
			break;
		default:
			cout<<"Invalid Option!";
			break;
	}
	return 0;
}
