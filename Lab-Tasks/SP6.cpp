#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 999; i++)
    {
        int num = i;
        int sum = 0;

        while (num > 0)
        {
            int digit = num % 10;
            sum = sum + (digit * digit * digit);
            num = num / 10;
        }

        if (sum == i)
        {
            cout << i << " ";
        }
    }

    return 0;
}
