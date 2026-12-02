/*
Take a binary number as input and convert it into 
decimal using a loop. Validate that the input contains only 0 
and 1.
*/

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main() {
    string binary;
    
    cout << "Enter a binary number: ";
    cin >> binary;
    
    // Validate input: only '0' and '1' allowed
    bool valid = true;
    if (binary.empty()) {
        valid = false;
    }
    for (char c : binary) {
        if (c != '0' && c != '1') {
            valid = false;
            break;
        }
    }
    
    if (!valid) {
        cout << "Invalid input! Please enter only 0s and 1s." << endl;
        return 1;
    }
    
    // Convert binary to decimal using a loop
    long long decimal = 0;
    int power = 0;
    
    for (int i = binary.length() - 1; i >= 0; i--) {
        if (binary[i] == '1') {
            decimal += pow(2, power);
        }
        power++;
    }
    
    cout << "Decimal equivalent of " << binary << " is: " << decimal << endl;
    
    return 0;
}