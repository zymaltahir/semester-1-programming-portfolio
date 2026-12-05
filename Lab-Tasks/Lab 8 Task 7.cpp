#include<iostream>
using namespace std;

void grade(int);

int main()
{
	int marks;
	cout<<"Enter marks: ";
	cin>>marks;
	grade(marks);
	return 0;
}

void grade(int x)
{
	if(x>=80)
	cout<<"Grade A!";
	else if(x<80&&x>=70)
	cout<<"Grade B!";
	else if(x<70&&x>=60)
	cout<<"Grade C!";
	else
	cout<<"Grade F!";
}
