#include <iostream>
using namespace std;
int main() {
    int n, r = 0, d, temp; 
    cout << "Enter the number:";
    std::cin >> n;
    temp = n;
    while(n > 0) {
        d = n % 10;
        n = n / 10;
        r = r * 10 + d;
    }
    if(temp == r) {
        cout << "The number is a palindrome.\n";
    } else {
        cout << "The number is not a palindrome.\n";
    }
    return 0;
}