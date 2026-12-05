#include<iostream>
using namespace std;

void check(int x)
{
	if(x%2==0)
	cout<<"Number is even!";
	else if (x==0)
	cout<<"Number is zero!";
	else
	cout<<"Number is odd!";
}

int main()
{
	int y;
	cout<<"Enter a number: ";
	cin>>y;
	check(y);
	return 0;
}
