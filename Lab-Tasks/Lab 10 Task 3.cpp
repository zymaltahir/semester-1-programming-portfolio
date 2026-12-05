#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int hours[5];
    double payRate[5];
    double grossPay[5];

    double totalPayroll = 0;
    double highestPay;
    int highestEmployee = 0;

    for (int i = 0; i < 5; i++)
    {
        cout << "Enter hours and pay rate for employee "
             << i + 1 << ": ";

        cin >> hours[i] >> payRate[i];
    }

    cout << fixed << setprecision(2);

    cout << "\nEmployee Payroll:" << endl;

    for (int i = 0; i < 5; i++)
    {
        grossPay[i] = hours[i] * payRate[i];

        totalPayroll = totalPayroll + grossPay[i];

        cout << "Employee " << i + 1
             << ": Hours = " << hours[i]
             << ", Rate = " << payRate[i]
             << ", Gross Pay = " << grossPay[i] << endl;

        if (i == 0 || grossPay[i] > highestPay)
        {
            highestPay = grossPay[i];
            highestEmployee = i + 1;
        }
    }

    cout << "\nTotal Payroll = " << totalPayroll << endl;

    cout << "Highest Gross Pay: Employee "
         << highestEmployee << " ("
         << highestPay << ")" << endl;

    return 0;
}

