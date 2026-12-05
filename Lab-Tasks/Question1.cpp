#include<iostream>
using namespace std;

void displayMessage();
void calculateTotal();

int main()
{
	displayMesssage();
	calculateTotal();
	return 0;
}

void displayMessage()
{
	cout<<"Total is displayed!";
}

void calculateTotal()
{
	int total=100;
	cout<<"Total = "<<total;
}
