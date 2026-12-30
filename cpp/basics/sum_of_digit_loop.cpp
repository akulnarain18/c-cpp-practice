#include <iostream>
using namespace std;
int main() {
    int n, sum = 0;
    cout << "Enter a number:";
    std::cin >> n;
    while(n > 0) {
        sum = sum + n % 10;
        n = n / 10;
    }
    cout << "The sum of the digits is: " << sum << "\n";
    return 0;
}
