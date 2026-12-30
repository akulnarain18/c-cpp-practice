#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cout << "Enter the numbers:";
    std::cin >> a >> b;
    c = a;
    a = b;
    b = c;
    cout << "After swapping the numbers are :" << a << " " << b;
    return 0;
}
