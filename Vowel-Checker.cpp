#include <iostream>
using namespace std;
int main()
{
	char c;
	cout<<"Enter an Alphabet: ";
	cin>>c;
	switch (c)
	{
		case'a':
		case'A':
			cout<<"You entered a Vowel.";
			break;
		case'e':
		case'E':
			cout<<"You entered a Vowel.";
			break;
		case'i':
		case'I':
			cout<<"You entered a Vowel.";
			break;
		case'o':
		case'O':
			cout<<"You entered a Vowel.";
			break;
		case'u':
		case'U':
			cout<<"You entered a Vowel.";
			break;
		default:
			cout<<"Not a Vowel.";			
	}
	return 0;
}
