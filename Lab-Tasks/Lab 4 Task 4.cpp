#include<iostream>
using namespace std;

int main()
{
	for(int i=-5; i<=5; i++)
	{
		cout<<i;
		if(i<0)
		cout<<" = Negative";
		else if(i==0)
		cout<<" = Zero";
		else
		cout<<" = Positive";
		cout<<endl;
	}
}
