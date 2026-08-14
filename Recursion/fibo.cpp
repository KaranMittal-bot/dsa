#include<iostream>
using namespace std;

int fibonacci(int n) {
    if (n == 0) { // base case
        return 0;
    } else if (n == 1) { // base case
        return 1;
    }
    return fibonacci(n - 1) + fibonacci(n - 2); // recursive case
}

int main() {
    cout << "Fibonacci of 4 is " << fibonacci(4) << endl;
    return 0;
}