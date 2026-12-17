#include <iostream>
using namespace std;

int main()
{
    int first, second, cc;

    cout << "Enter your first number =";
    cin >> first;
    cout << "Enter your second number =";
    cin >> second;
    cc = first;
    first = second;
    second =cc;

    cout << "The values after swapping are" << endl;
    cout << "The value of first number =" << first << endl;
    cout << "The value of second number =" << second << endl;
    return 0;
}
