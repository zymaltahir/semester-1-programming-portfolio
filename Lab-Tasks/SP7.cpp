#include <iostream>
using namespace std;

int main()
{
    int n;
    int i = 1;
    int total = 0;

    cout << "Enter n: ";
    cin >> n;

    while (i <= n)
    {
        int j = 1;
        int sum = 0;

        while (j <= i)
        {
            sum = sum + j;
            j++;
        }

        total = total + sum;
        i++;
    }

    cout << "Sum = " << total;

    return 0;
}
