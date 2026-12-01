#include "lastfactorialdigit.hpp"

int factorial(int n) {
    if (n <= 1)                     
        return 1;
    return n * factorial(n - 1);   
}

int lastDigit(int n) {
    return factorial(n) % 10;
}