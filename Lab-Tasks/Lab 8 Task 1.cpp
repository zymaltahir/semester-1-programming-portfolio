#include<iostream>
using namespace std;

int main()
{
	int units, room, bill;
	int totalbill=0, count=0;
	for (room=1; room<=8; room++)
	{
		cout<<"Please enter units for room "<<room<<": ";
		cin>>units;
		while (units<0)
		{
			cout<<"Error! Please enter positive units: ";
			cin>>units;
		}
		bill=(units/100)*2200+(units%100)*30;
		if (units<=100)
		{
			bill=units*22;
		}
		cout<<"Bill for room "<<room<<": Rs. "<<bill<<endl;
		totalbill=totalbill+bill;
		if (bill>3000)
		{
			count++;
		}
	}
	cout<<"\nTotal Bill: Rs. "<<totalbill;
	cout<<"\nNumber of rooms with bill above 3000: "<<count;
	return 0;
}
