#include <iostream>
using namespace std;

// Function to calculate average marks
float calculateAverage(int marks[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum = sum + marks[i];
    }

    return (float)sum / size;
}

// Function to find highest marks
int findHighest(int marks[], int size)
{
    int highest = marks[0];

    for (int i = 1; i < size; i++)
    {
        if (marks[i] > highest)
        {
            highest = marks[i];
        }
    }

    return highest;
}

// Function to count passed students
int countPassed(int marks[], int size)
{
    int count = 0;

    for (int i = 0; i < size; i++)
    {
        if (marks[i] >= 50)
        {
            count++;
        }
    }

    return count;
}

// Function to display pass or fail
void displayResults(int marks[], int size)
{
    for (int i = 0; i < size; i++)
    {
        if (marks[i] >= 50)
        {
            cout << "Student " << i + 1 << ": Pass" << endl;
        }
        else
        {
            cout << "Student " << i + 1 << ": Fail" << endl;
        }
    }
}

int main()
{
    int marks[5];

    cout << "Enter marks of 5 students:" << endl;

    for (int i = 0; i < 5; i++)
    {
        cin >> marks[i];
    }

    cout << "\nAverage Marks: "
         << calculateAverage(marks, 5);

    cout << "\nHighest Marks: "
         << findHighest(marks, 5);

    cout << "\nPassed Students: "
         << countPassed(marks, 5);

    cout << "\n\nStudent Results:" << endl;

    displayResults(marks, 5);

    return 0;
}
