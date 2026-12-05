#include<iostream>
using namespace std;

int main()
{
	int day, steps, member, highestday;
	int total=0, highest=0, count=0;
	double avg;
	for (day=1; day<=7; day++)
	{
		cout<<"Enter steps for day "<<day<<": ";
		cin>>steps;
		while(steps<0||steps>50000)
		{
			cout<<"Error! Please enter steps between 0 to 50000: ";
			cin>>steps;
		}
		total=total+steps;
		avg=total/7;
		if (steps>=10000)
		{
			count++;
		}
		if (day==1||steps>highest)
		{
			highest=steps;
			highestday=day;
		}
	}
	cout<<"Total number of steps for the week: "<<total<<endl;
	cout<<"Average steps: "<<avg<<endl;
	cout<<"Number of days on which target reached 10000: "<<count<<endl;
	cout<<"Highest step count: "<<highest<<endl;
	cout<<"Highest steps on day: "<<highestday;
	return 0;
}
