#include <iostream>
using namespace std;

int calculateBill(int itemPrice, int deliveryFee)
{
    return itemPrice + deliveryFee;
}

int calculateBill(int itemPrice, int deliveryFee, int taxPercentage)
{
    int subtotal = itemPrice + deliveryFee;
    int tax = subtotal * taxPercentage / 100;

    return subtotal + tax;
}

double calculateBill(double subtotal, char orderType)
{
    double deliveryFee;

    if (orderType == 'R' || orderType == 'r')
    {
        deliveryFee = 50;
    }
    else if (orderType == 'P' || orderType == 'p')
    {
        deliveryFee = 100;
    }
    else
    {
        return -1;
    }

    return subtotal + deliveryFee;
}

int main()
{
    int bill1, bill2;
    double bill3;

    bill1 = calculateBill(800, 100);
    bill2 = calculateBill(800, 100, 5);
    bill3 = calculateBill(800.0, 'P');

    cout << "Regular Bill = Rs. " << bill1 << endl;
    cout << "Bill with Tax = Rs. " << bill2 << endl;
    cout << "Premium Order Bill = Rs. " << bill3 << endl;

    return 0;
}
