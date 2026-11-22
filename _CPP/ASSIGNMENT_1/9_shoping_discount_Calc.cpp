#include <iostream>
using namespace std;

int main() {
    char type;
    float amount, discount;

    cout << "Enter membership type (M/G): ";
    cin >> type;

    cout << "Enter purchase amount: ";
    cin >> amount;

    if (type == 'M' || type == 'm') {
        if (amount >= 1000) {
            discount = amount * 20 / 100;
        }
        else {
            discount = amount * 10 / 100;
        }
    }
    else if (type == 'G' || type == 'g') {
        if (amount >= 1000) {
            discount = amount * 5 / 100;
        }
        else {
            discount = 0;
        }
    }
    else {
        cout << "Invalid Membership Type";
        return 0;
    }

    cout << "Discount = " << discount << endl;
    cout << "Final Amount = " << amount - discount;

    return 0;
}