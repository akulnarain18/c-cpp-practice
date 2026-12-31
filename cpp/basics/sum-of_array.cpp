#include <iostream>
using namespace std;
int main() {
    int n, sum = 0, i;
    cout << "Enter the number of elements:";
    std::cin >> n;
    int arr[n];
    for(i=0; i<n ; i++) {
        std::cin >> arr[i];
    }
    for(i=0;i<n;i++) {
        sum = sum + arr[i];
    }
    cout << "Sum of array elements is:" << sum;
    return 0;
}
