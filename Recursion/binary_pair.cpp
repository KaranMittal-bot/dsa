#include <iostream>
#include <string>
using namespace std;

void binary_pair(int n, int lastplace, string printed) {
    if(n == 0) {
        cout << printed << endl;
        return;
    }

    // always allowed: place 0
    binary_pair(n-1, 0, printed + "0");

    // place 1 only if lastplace != 1
    if(lastplace != 1) {
        binary_pair(n-1, 1, printed + "1");
    }
}

int main() {
    binary_pair(3, 0, ""); // answer = 5
    return 0;
}
