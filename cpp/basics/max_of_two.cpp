#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Enter the two numbers:";
    std::cin >> a >> b;
    int max;
    if (a > b) {
        max = a;
    }
    else {
        max = b;
    }
    cout << "Maximum of two numbers is:" << max;
    return 0;
}