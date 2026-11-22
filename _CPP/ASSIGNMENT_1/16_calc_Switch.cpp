#include <iostream>
using namespace std;

int main() {
    float a, b;
    char op;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    switch (op) {
        case '+':
            cout << "Result = " << a + b;
            break;

        case '-':
            cout << "Result = " << a - b;
            break;

        case '*':
            cout << "Result = " << a * b;
            break;

        case '/':
            if (b != 0) {
                cout << "Result = " << a / b;
            }
            else {
                cout << "Division by Zero Not Possible";
            }
            break;

        default:
            cout << "Invalid Operator";
    }

    return 0;
}