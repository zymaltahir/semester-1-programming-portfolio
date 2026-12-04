#include <iostream>
using namespace std;

int main()
{
    int choice;

    do
    {
        cout << "\n----- MENU -----" << endl;
        cout << "1. Multiplication Table" << endl;
        cout << "2. Factorial" << endl;
        cout << "3. Prime Number Check" << endl;
        cout << "4. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        while (choice < 1 || choice > 4)
        {
            cout << "Invalid choice! Enter again: ";
            cin >> choice;
        }

        if (choice == 1)
        {
            int num;

            cout << "Enter a number: ";
            cin >> num;

            for (int i = 1; i <= 10; i++)
            {
                cout << num << " x " << i << " = " << num * i << endl;
            }
        }

        else if (choice == 2)
        {
            int num;
            int fact = 1;
            int i = 1;

            cout << "Enter a number: ";
            cin >> num;

            while (i <= num)
            {
                fact = fact * i;
                i++;
            }

            cout << "Factorial = " << fact << endl;
        }

        else if (choice == 3)
        {
            int num;
            int count = 0;

            cout << "Enter a number: ";
            cin >> num;

            for (int i = 1; i <= num; i++)
            {
                if (num % i == 0)
                {
                    count++;
                }
            }

            if (count == 2)
            {
                cout << num << " is Prime." << endl;
            }
            else
            {
                cout << num << " is Not Prime." << endl;
            }
        }

        else if (choice == 4)
        {
            cout << "Program Exited!" << endl;
        }

    }
    while (choice != 4);

    return 0;
}
