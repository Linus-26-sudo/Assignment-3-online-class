#include <iostream> // This is a header file
#include <cmath> // This is a preprocessor directive
using namespace std;

int main() {
    int number = 12;
    cout << "\n";
    cout << "Numbers from 12 to 28: " << "\n";

    while (number <= 28) {
        cout << number << " ";
        number +=2 ; // Increment by 2 to get the next even number
    }

    cout << "\n\n";
    return 0;
}