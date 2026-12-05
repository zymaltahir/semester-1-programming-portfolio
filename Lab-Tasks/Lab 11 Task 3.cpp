#include <iostream>
using namespace std;

int linearSearch(int rollNumbers[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (rollNumbers[i] == key)
        {
            return i;
        }
    }

    return -1;
}

int main()
{
    int rollNumbers[10] = {
        102, 115, 108, 121, 135,
        140, 118, 150, 127, 132
    };

    int key;

    cout << "Roll numbers: ";

    for (int i = 0; i < 10; i++)
    {
        cout << rollNumbers[i] << " ";
    }

    cout << "\nEnter roll number to search: ";
    cin >> key;

    int result = linearSearch(rollNumbers, 10, key);

    if (result != -1)
    {
        cout << "Roll number found at position "
             << result + 1;
    }
    else
    {
        cout << "Roll number not found";
    }

    return 0;
}

