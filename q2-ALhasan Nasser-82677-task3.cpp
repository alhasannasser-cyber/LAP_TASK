#include <iostream>
using namespace std;

int main()
{
   int  m1, m2, m3;
 double average;
    cout << "Enter marks of subject 1: ";
    cin >> m1;
    cout << "Enter marks of subject 2: ";
    cin >> m2;
    cout << "Enter marks of subject 3: ";
    cin >> m3;

    average = (m1 + m2 + m3) / 3;
    cout << "Average = " << average << endl;

    if (average > 80)
    {
        cout << "You are above standard" << endl;
        cout << "Admission Granted" << endl;
    }
    return 0;
}
