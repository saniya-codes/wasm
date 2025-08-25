#include <stdio.h>

// Recursive factorial function
int factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

// Exposing the factorial function to JavaScript
int calculate_factorial(int num) {
    return factorial(num);
}
