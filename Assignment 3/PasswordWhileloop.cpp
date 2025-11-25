#include <iostream>
#include <string>
using namespace std;

int main() {
    const string CORRECT_PASSWORD = "secret123";  // Correct password
    const int MAX_ATTEMPTS = 3;                   // Maximum allowed attempts
    
    string userPassword;
    int wrongAttempts = 0;
    cout << "\n";
    cout << "You have " << MAX_ATTEMPTS << " attempts to enter the correct password." << "\n";
    
    while (wrongAttempts < MAX_ATTEMPTS) {
        cout << "Enter password: ";
        cin >> userPassword;
        
        if (userPassword == CORRECT_PASSWORD) {
            cout << "Access granted! Welcome." << "\n";
            break;  // Exit loop if password is correct
        } else {
            wrongAttempts++;
            cout << "Wrong password! Attempts remaining: " << (MAX_ATTEMPTS - wrongAttempts) << "\n";
        }
    }
    
    // Check if user exceeded maximum attempts
    if (wrongAttempts >= MAX_ATTEMPTS) {
        cout << "\n*** PASSWORD BLOCKED ***" << "\n";
        cout << "You have exceeded the maximum number of attempts." << "\n";
        cout << "Please contact administrator to reset your password." << "\n";
    }
    
    return 0;
}