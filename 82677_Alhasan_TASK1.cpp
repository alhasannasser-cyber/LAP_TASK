#include <iostream>
using namespace std;

int main() {
    
    cout << "Odd numbers using while loop:\n";
    int printed = 0;
    int current = 1;
    while (printed < 100) {
        cout << current << "\t";
        current += 2;
        printed++;
        if (printed % 10 == 0) cout << endl;
    }

    
    cout << "\nOdd numbers using do-while loop:\n";
    int counter = 0;
    int value = 1;
    do {
        cout << value << "\t";
        value = value + 2;
        counter++;
        if (counter % 10 == 0) cout << endl;
    } while (counter < 100);

    
    cout << "\nOdd numbers using for loop:\n";
    for (int n = 0; n < 100; n++) {
        cout << 2 * n + 1 << "\t";
        if ((n + 1) % 10 == 0) cout << endl;
    }


}
