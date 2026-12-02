/*
Write a program that takes a number as input and counts the total number of digits without converting it into a string.
*/

#include <iostream>
using namespace std;

int main() {
    int a;
    
    cout << "Enter a number: ";
    cin >> a;
    
    int count = 0;
    
    // Handle 0 as a special case
    if (a == 0) {
        count = 1;
    } else {
        // Work with positive value (handles negatives too)
        if (a < 0) a = -a;
        
        while (a > 0) {
            a = a / 10;   // remove last digit
            count++;      // count it
        }
    }
    
    cout << "Total digits = " << count << endl;
    
    return 0;
}