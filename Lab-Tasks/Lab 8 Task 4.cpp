#include<iostream>
using namespace std;

void multiplication(int y)
{
	for (int i=1; i<=10; i++)
	cout<<y<<" x "<<i<<" = "<<y*i<<endl;
}

int main()
{
	int x;
	cout<<"Please enter a number to display its table: ";
	cin>>x;
	multiplication(x);
	return 0;
}




