#include<iostream>
using namespace std;

int main()
{
	int lbs, stone, kg;
	cout<<"Please enter weight (lbs): ";
	cin>>lbs;
	stone=lbs/14;
	kg=stone*6.35;
	cout<<"Weight in kgs: "<<kg;
}
