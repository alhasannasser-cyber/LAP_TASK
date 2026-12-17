#include <iostream>
using namespace std;

int add(int a, int b);
int sub(int a, int b);
int mal(int a, int b);
int squr(int k);
void mas();

int main() {
    cout << "Enter 1 for add:" << endl;
    cout << "Enter 2 for sub:" << endl;
    cout << "Enter 3 for multiplication:" << endl;

    int choice;
    cout << "Enter your choice: ";
    cin >> choice;

    int x;
    cout << "Enter your number: ";
    cin >> x;

    int k = squr(x);

    switch (choice) {
        case 1:
            add(x, k);
            break;

        case 2:
            sub(x, k);
            break;

        case 3:
            mal(x, k);
            break;

        default:
            cout << "Your choice is not available!" << endl;
    }

    return 0;
}

int squr(int k) {
    return k * k;
}

int sub(int a, int b) {
    int result = a - b;
    cout << "sub = " << result << endl;
    mas();
    return result;
}

int add(int a, int b) {
    int result = a + b;
    cout << "sum = " << result << endl;
    mas();
    return result;
}

int mal(int a, int b) {
    int result = a * b;
    cout << "multiplication = " << result << endl;
    mas();
    return result;
}

void mas() {
    cout << "Hasan Nasser is good in PF. He will get A+, Inshallah." << endl;
}
