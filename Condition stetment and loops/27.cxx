/*
Take a number N as input and calculate the sum of all even and odd numbers separately from 1 to N.
*/

#include <iostream>
using namespace std;

int main() {
    int n;
    
    cout << "Enter number: ";
    cin >> n;//-->>input
    
    int evenSum = 0;
    int oddSum = 0;
    
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            evenSum += i;//-->> even number
        } else {
            oddSum += i;//-->> odd number
        }
    }
    
    cout << "Sum of even numbers from 1 to " << n << " = " << evenSum << endl;
    cout << "Sum of odd numbers from 1 to " << n << " = " << oddSum << endl;
    
    return 0;
}