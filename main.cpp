/*
Name: Marcos Flores
Date: 4/11/2026
Purpose: Shows off recursion
Assignment:Lab Activities: Recursion
*/
#include <iostream>
#include <string>
#include <limits> // Used for input validation
#include "recursiveFunctions.h"

using namespace std;

/**
 * @brief Utility function to get a non-negative integer from the user.
 */
int getNonNegativeIntInput(string prompt) {
    int value;

    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail() || value < 0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a non-negative integer.\n";
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

/**
 * @brief Utility function to get a positive integer from the user.
 */
int getPositiveIntInput(string prompt) {
    int value;

    while (true) {
        cout << prompt;
        cin >> value;

        if (cin.fail() || value <= 0) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a positive integer (>= 1).\n";
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}


// --- Main Program ---

int main() {
    bool running = true;

    while (running) {
        cout << "\n--- C++ Recursion Lab Menu ---" << endl;
        cout << "1. Calculate Factorial" << endl;
        cout << "2. Calculate Fibonacci Number" << endl;
        cout << "3. Calculate Sum of Digits" << endl;
        cout << "4. Solve Tower of Hanoi" << endl;
        cout << "5. Quit" << endl;
        cout << "--------------------------------" << endl;

        int choice = getPositiveIntInput("Enter your choice (1-5): ");
        int n;

        switch (choice) {
            case 1:
                n = getNonNegativeIntInput("Enter a non-negative number for factorial: ");
                if (n > 20) {
                    cout << "Input is very large. Result may overflow 'long long'." << endl;
                }
                cout << "Factorial of " << n << " is: " << factorial(n) << endl;
                break;

            case 2:
                n = getNonNegativeIntInput("Enter a position (n) for Fibonacci: ");
                if (n > 40) {
                    cout << "Calculating... This may take a while due to recursion." << endl;
                }
                cout << "Fibonacci number at position " << n << " is: " << fibonacci(n) << endl;
                break;

            case 3:
                n = getNonNegativeIntInput("Enter non-negative number to sum its digits: ");
                cout << "The sum of the digits in " << n << " is: " << sumDigits(n) << endl;
                break;

            case 4:
                n = getPositiveIntInput("Enter the number of discs for Tower of Hanoi (1-10): ");
                cout << "Solving Tower of Hanoi:\n";
                towerOfHanoi(n, 'A', 'B', 'C');
                break;

            case 5:
                running = false;
                cout << "Exiting program. See you later!!!" << endl;
                break;

            default:
                cout << "Invalid choice. Please enter 1-5." << endl;
                break;
        }
    }

    return 0;
}