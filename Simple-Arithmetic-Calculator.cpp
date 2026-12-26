#include <iostream>
using namespace std;
int main()
{
	float a, b;
	char op;
	cout<<"Enter a floating point Number: ";
	cin>>a;
	cout<<"Enter an Operator: ";
	cin>>op;
	cout<<"Enter a floating point Number: ";
	cin>>b;
	switch (op)
	{	
		case '+':
			cout<<a+b<<endl;
			break;
		case '-':
			cout<<a-b<<endl;
			break;
		case '*':
			cout<<a*b<<endl;
			break;
		case '/':
			if(b==0)
				cout<<"Can't divide by Zero!";
			else
				cout<<a/b<<endl;
			break;
			default:
				cout<<"Invalid Operator!";
	}
	return 0;
}
