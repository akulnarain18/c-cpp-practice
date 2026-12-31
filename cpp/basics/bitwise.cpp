#include <iostream>
using namespace std;
int main() {
    int a, b;
    cout << "Enter the two numbers:";
    std::cin >> a >> b;
    cout << "a & b = " << (a & b) ;
    cout << "\na | b = " << (a | b) ;
    cout << "\na ^ b = " << (a ^ b) ;
    cout << "\n~a = " << (~a) ;
    cout << "\n~b = " << (~b) ;
    cout << "\na << 1 = " << (a << 1) ;
    cout << "\nb >> 1 = " << (b >> 1) ;
    cout << "\n~a << 1 = " << (~a << 1) ;
    cout << "\n~b >> 1 = " << (~b >> 1) ;
    return 0;
}