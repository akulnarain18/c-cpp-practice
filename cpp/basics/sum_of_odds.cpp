#include <iostream>
using namespace std;
int main() {
    int n, sum = 0;
    cout << "Enter the number:";
    std::cin >> n;
    for(int i = 1; i < 2*n+1; i += 2) {
        sum = sum + i;
    }
    cout << "Sum of the odd numbers for the given terms is:" << sum;
    return 0;
}
