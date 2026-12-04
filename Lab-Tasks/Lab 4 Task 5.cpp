#include<iostream>
using namespace std;

int main()
{
	int marks;
	for(int i=1; i<=5; i++)
	{
		cout<<"Enter marks for student "<<i<<": ";
		cin>>marks;
		if(marks>=90)
		cout<<"Grade: A";
		else if(marks>=80&&marks<=89)
		cout<<"Grade: B";
		else if(marks>=70&&marks<=79)
		cout<<"Grade: C";
		else if(marks>=60&&marks<=69)
		cout<<"Grade: D";
		else
		cout<<"Grade: F";
		cout<<endl;
	}
}
