#include <stdio.h>

int factorial(int n) { // function to calculate factorial
    int i,fact = 1; // initialize result
    for(i = 1; i <= n; i++) { // loop from 1 to n
        fact *= i; // multiply
    }
    return fact; // return factorial
}

int main() {
    int num; 
    printf("Enter a number: ");
    scanf("%d", &num); // input number
    printf("Factorial = %d", factorial(num)); // call function
    return 0;
}


