#include <iostream>
#include <iomanip>
using namespace std;

void getScores(int scores[], int size)
{
    cout << "Enter 5 test scores:" << endl;

    for (int i = 0; i < size; i++)
    {
        cin >> scores[i];
    }
}

void displayScores(const int scores[], int size)
{
    cout << "Entered Scores: ";

    for (int i = 0; i < size; i++)
    {
        cout << scores[i] << " ";
    }

    cout << endl;
}

int calculateTotal(const int scores[], int size)
{
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total = total + scores[i];
    }

    return total;
}

int findLowest(const int scores[], int size)
{
    int lowest = scores[0];

    for (int i = 1; i < size; i++)
    {
        if (scores[i] < lowest)
        {
            lowest = scores[i];
        }
    }

    return lowest;
}

int main()
{
    int scores[5];
    int total, lowest;
    double average;

    getScores(scores, 5);

    displayScores(scores, 5);

    total = calculateTotal(scores, 5);

    lowest = findLowest(scores, 5);

    average = total / 5.0;

    cout << "Total Score: " << total << endl;

    cout << fixed << setprecision(2);
    cout << "Average Score: " << average << endl;

    cout << "Lowest Score: " << lowest << endl;

    return 0;
}

