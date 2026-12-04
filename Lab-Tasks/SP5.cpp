#include <iostream>
using namespace std;

int main()
{
    for (int i = 100; i <= 200; i++)
    {
        int num = i;
        int reverse = 0;

        while (num > 0)
        {
            int digit = num % 10;
            reverse = reverse * 10 + digit;
            num = num / 10;
        }

        if (i == reverse)
        {
            cout << i << " ";
        }
    }

    return 0;
}
