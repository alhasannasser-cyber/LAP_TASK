#include <iostream>
using namespace std;

int main() {
    long long num;
    cout << "Enter an integer: ";
    cin >> num;

    long long working = (num < 0) ? -num : num;   
    long long digitSum = 0;
    long long reversed = 0;

    do {
        long long lastDigit = working % 10;   
        digitSum = digitSum + lastDigit;      
        reversed = (reversed * 10) + lastDigit; 
        working = working / 10;               
    } while (working != 0);

    cout << "Sum of digits = " << digitSum << endl;
    cout << "Reverse number = " << reversed << endl;

    
}
