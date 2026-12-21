//Swaping of two numbers using function call by reference

#include <iostream>
using namespace std;
void swapNum(int &a, int &b) {
    int temp = a;//formal arguments
    a = b;
    b = temp;
}
int main() {
    int x = 10, y = 20;
    swapNum(x, y); //formal arguments
    cout << x << " " << y;
}
//
