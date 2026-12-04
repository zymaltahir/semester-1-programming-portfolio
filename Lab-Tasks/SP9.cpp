#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter odd height: ";
    cin >> n;

    // Upper half
    for (int i = 1; i <= n; i += 2)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        cout << endl;
    }

    // Lower half
    for (int i = n - 2; i >= 1; i -= 2)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}
