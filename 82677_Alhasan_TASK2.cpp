#include <iostream>
using namespace std;

void showMultiples(int base, int limit, char type) {
    int start;

    if (type == 'e' || type == 'E') {
        start = 2;               
    }
    else if (type == 'o' || type == 'O') {
        start = 1;               
    }
    else {
        cout << "Wrong choice! Use 'e' for even or 'o' for odd." << endl;
        return;
    }

    for (int k = start; k <= limit; k += 2) {
        cout << base << " * " << k << " = " << base * k << endl;
    }
}

int main() {
    int base, limit;
    char type;

    cout << "Enter the number: ";
    cin >> base;
    cout << "Enter the total multiples: ";
    cin >> limit;
    cout << "Enter type (e = even, o = odd): ";
    cin >> type;

    showMultiples(base, limit, type);

    
}
