#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Enter the numbers:";
    std::cin >> a >> b;
    a = a+ b;
    b = a - b;
    a = a - b;
    cout << "After swapping the numbers are :" << a << " " << b;
    return 0;
}
