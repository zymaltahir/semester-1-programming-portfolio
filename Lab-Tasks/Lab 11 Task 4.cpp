#include <iostream>
using namespace std;

void bubbleSort(int prices[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (prices[j] > prices[j + 1])
            {
                int temp = prices[j];

                prices[j] = prices[j + 1];

                prices[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int prices[8] = {
        450, 120, 800, 275,
        150, 620, 340, 90
    };

    cout << "Original prices: ";

    for (int i = 0; i < 8; i++)
    {
        cout << prices[i] << " ";
    }

    bubbleSort(prices, 8);

    cout << "\nSorted prices: ";

    for (int i = 0; i < 8; i++)
    {
        cout << prices[i] << " ";
    }

    return 0;
}

