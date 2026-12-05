#include <iostream>
using namespace std;

int sumDigits(int number)
{
    if (number == 0)
    {
        return 0;
    }

    return (number % 10) + sumDigits(number / 10);
}

int main()
{
    int number;

    cout << "Enter a positive integer: ";
    cin >> number;

    while (number <= 0)
    {
        cout << "Invalid number! Enter a positive integer: ";
        cin >> number;
    }

    int result = sumDigits(number);

    cout << "Sum of digits = " << result;

    return 0;
}

