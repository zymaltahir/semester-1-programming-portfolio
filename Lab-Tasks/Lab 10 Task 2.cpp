#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int marks[6];
    int total = 0;
    int highest, lowest;
    double average;

    cout << "Enter marks for 6 students:" << endl;

    for (int i = 0; i < 6; i++)
    {
        cin >> marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    cout << "\nStudent Marks: ";

    for (int i = 0; i < 6; i++)
    {
        cout << marks[i] << " ";

        total = total + marks[i];

        if (marks[i] > highest)
        {
            highest = marks[i];
        }

        if (marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    average = total / 6.0;

    cout << "\nTotal Marks: " << total << endl;
    cout << fixed << setprecision(2);
    cout << "Average Marks: " << average << endl;
    cout << "Highest Marks: " << highest << endl;
    cout << "Lowest Marks: " << lowest << endl;

    return 0;
}

