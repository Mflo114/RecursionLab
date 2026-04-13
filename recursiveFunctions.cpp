/*
Name: Marcos Flores
Date: 4/11/2026
Purpose: Implements recursive functions
Assignment:Lab Activities: Recursion
*/
#include <iostream>
#include "recursiveFunctions.h"

using namespace std;

// --- Factorial ---
long long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

// --- Fibonacci ---
int fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

// --- Sum of digits ---
int sumDigits(int n) {
    if (n < 10) {
        return n;
    }
    return (n % 10) + sumDigits(n / 10);
}

// --- Tower of Hanoi ---
void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        cout << "Move disc 1 from " << source << " to " << destination << endl;
        return;
    }

    towerOfHanoi(n - 1, source, destination, auxiliary);
    cout << "Move disc " << n << " from " << source << " to " << destination << endl;
    towerOfHanoi(n - 1, auxiliary, source, destination);
}