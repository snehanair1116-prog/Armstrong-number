#include <iostream>
#include <string> // You need this to use to_string() and strings
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    // Convert integer to string to easily access each digit
    string s = to_string(n); 
    int sum = 0;

    // Range-based for loop: 'c' takes each character from the string
    for (char c : s) {
        // Convert character '1' to integer 1 by subtracting ASCII '0'
        int digit = c - '0'; 
        
        // Summing the cubes (Note: This works for 3-digit Armstrong numbers)
        sum += digit * digit * digit;
    }

    if (sum == n) {
        cout << n << " is an armstrong number" << endl;
    } else {
        cout << n << " is not an armstrong number" << endl;
    }

    return 0;
}