//Swaping of two numbers using function call by value
#include <iostream>
using namespace std;
void swapNum(int a, int b) {
    int temp = a;  //formal arguments
    a = b;
    b = temp;
}
int main() {
    int x = 10, y = 20;
    swapNum(x, y); //formal arguments
    cout << x << " " << y;
}
//it creates a copy of new variable and assign them a new memory spaace.