#include<iostream>
using namespace std;

double area(double, double);

double perimeter(double, double);

int main()
{
	double length, width, a, p;
	cout<<"Enter length of rectangle: ";
	cin>>length;
	cout<<"Enter width of rectangle: ";
	cin>>width;
	a=area(length, width);
	p=perimeter(length, width);
}

double area(double x, double y)
{
	double area;
	area=x*y;
	cout<<"Area: "<<area<<endl;
}

double perimeter(double x, double y)
{
	double perimeter;
	perimeter=x+x+y+y;
	cout<<"Perimeter: "<<perimeter;
}
