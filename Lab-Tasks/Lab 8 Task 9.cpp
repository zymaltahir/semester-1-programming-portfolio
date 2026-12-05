#include <iostream>
using namespace std;

double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divide(double a, double b)
{
    return a / b;
}

int main()
{
    int choice;
    double num1, num2, result;

    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    if (choice >= 1 && choice <= 4)
    {
        cout << "Enter two numbers: ";
        cin >> num1 >> num2;

        if (choice == 1)
        {
            result = add(num1, num2);
            cout << "Result = " << result;
        }
        else if (choice == 2)
        {
            result = subtract(num1, num2);
            cout << "Result = " << result;
        }
        else if (choice == 3)
        {
            result = multiply(num1, num2);
            cout << "Result = " << result;
        }
        else if (choice == 4)
        {
            if (num2 == 0)
            {
                cout << "Error! Cannot divide by zero.";
            }
            else
            {
                result = divide(num1, num2);
                cout << "Result = " << result;
            }
        }
    }
    else
    {
        cout << "Invalid menu choice!";
    }

    return 0;
}
