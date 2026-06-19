
#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    int n;
    float grade, credit;
    float totalCredits = 0, totalGradePoints = 0;

    cout << "Enter number of courses: ";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        cout << "\nCourse " << i << endl;

        cout << "Enter Grade Point (0-4): ";
        cin >> grade;

        cout << "Enter Credit Hours: ";
        cin >> credit;

        totalGradePoints += grade * credit;
        totalCredits += credit;
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << fixed << setprecision(2);
    cout << "\nTotal Credits: " << totalCredits;
    cout << "\nCGPA: " << cgpa << endl;

    return 0;
}