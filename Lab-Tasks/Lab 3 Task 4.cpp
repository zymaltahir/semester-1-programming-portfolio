#include <iostream>
using namespace std;

int main()
{
    int height=6;
    int length=100;
    int coats=2;
    int coverage=340;

    int area=height*length;
    int totalArea=area*coats;

    double gallons=(double)totalArea/coverage;

    cout<<"Area of one coat = "<<area<<" square feet"<<endl;
    cout<<"Total area for two coats = "<<totalArea<<" square feet"<<endl;
    cout<<"Gallons of paint required = "<<gallons<<endl;
}

