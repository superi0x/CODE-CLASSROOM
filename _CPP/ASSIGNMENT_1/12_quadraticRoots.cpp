#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    int d;

    cout << "Enter a, b and c: ";
    cin >> a >> b >> c;

    if (a == 0) {
        cout << "Not a Quadratic Equation";
    }
    else {
        d = b * b - 4 * a * c;

        if (d > 0) {
            cout << "Roots are Real and Distinct";
        }
        else if (d == 0) {
            cout << "Roots are Real and Equal";
        }
        else {
            cout << "Roots are Imaginary";
        }
    }

    return 0;
}