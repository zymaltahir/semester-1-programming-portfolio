#include<iostream>
using namespace std;

int main()
{
	int n, i, marks, total;
	double avg;
	char choice;
	do
	{
		do
		{
			cout<<"Enter number of subjects (1-8): ";
			cin>>n;
		}
		while (n<1||n>8);
		total=0;
		for (i=1; i<=n; i++)
		{
			do
			{
				cout<<"Marks of subject "<<i<<" (0-100): ";
				cin>>marks;
			}
			while (marks<0||marks>100);
			total=total+marks;
		}
		avg=total/n;
		cout<<"Total: "<<total<<endl;
		cout<<"Average: "<<avg<<endl;
		if (avg>=80)
		cout<<"Grade: A";
		else if (avg>=60)
		cout<<"Grade: B";
		else if (avg>=40)
		cout<<"Grade: C";
		else
		cout<<"Grade: F";
		cout<<endl<<"Check another student? (y/n): ";
		cin>>choice;
	}
	while (choice=='y'||choice=='Y');
	cout<<"Program ended!";
	return 0;
}
