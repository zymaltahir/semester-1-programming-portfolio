#include<iostream>
using namespace std;

int highest (int a, int b, int c)
{
	if (a>b&&a>c)
	cout<<a;
	else if (b>a&&b>c)
	cout<<b;
	else
	cout<<c;
}

int main()
{
	int x, y, z, result;
	cout<<"Enter marks of three students: ";
	cin>>x>>y>>z;
	result=highest(x, y, z);
	cout<<"Highest marks: "<<result;
	return 0;
}
