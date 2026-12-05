#include <iostream>
using namespace std;

int calculatePower(int base, int exponent)
{
    if (exponent == 0)
    {
        return 1;
    }

    return base * calculatePower(base, exponent - 1);
}

int main()
{
    int base, exponent;

    cout << "Enter base: ";
    cin >> base;

    cout << "Enter exponent: ";
    cin >> exponent;

    while (exponent < 0)
    {
        cout << "Invalid exponent! Enter a non-negative exponent: ";
        cin >> exponent;
    }

    int result = calculatePower(base, exponent);

    cout << base << " raised to the power "
         << exponent << " = " << result;

    return 0;
}

