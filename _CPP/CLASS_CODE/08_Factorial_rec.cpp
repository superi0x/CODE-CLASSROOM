//print Factorial of a num using recursion


#include <iostream>
using namespace std;

int fact(int n) {
    if (n == 0 || n == 1) //base case fact(0) = 1
        return 1;
    return n * fact(n - 1);
}
int main() {
    cout << fact(5);
}
