#include<iostream>
using namespace std;

int main()
{
	int N, num, divisor, isPrime;
	cout<<"Please enter a number: ";
	cin>>N;
	num=2;
	while (num<=N)
	{
		isPrime=1;
		divisor=2;
		while (divisor<=(num/2))
		{
			if (num%divisor==0)
			{
				isPrime=0;
			}
			divisor=divisor+1;
		}
		if (isPrime==1)
		{
			cout<<num<<" ";
		}
		num=num+1;
	}
	return 0;
}
