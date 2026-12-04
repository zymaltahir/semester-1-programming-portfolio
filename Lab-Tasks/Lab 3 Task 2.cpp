#include <iostream>
using namespace std;

int main()
{
    int strawberries = 400;
    int sugar = 400;
    int lemon = 20;
	double strawberryCalories = (strawberries * 36.0) / 100;
    double sugarCalories = (sugar * 40.0) / 100;
    double lemonCalories = (lemon * 32.0) / 100;
	int totalJam = strawberries + sugar + lemon;
    double totalCalories = strawberryCalories + sugarCalories + lemonCalories;
	cout << "Total amount of jam = " << totalJam << " g" << endl;
    cout << "Total calories = " << totalCalories << " kcal";
}

