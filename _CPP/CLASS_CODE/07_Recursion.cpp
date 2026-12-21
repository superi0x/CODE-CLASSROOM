//to find Sum of N-natural numbes 
// sum(n)=n+sum(n-1)

#include <iostream>
using namespace std;

int sum(int n) {
    if (n == 0) return 0; //Base case 

    return n + sum(n - 1);
}

int main() {
    cout << sum(5);
}
//function call returns the Stack->LIFO ->last in, first out.
