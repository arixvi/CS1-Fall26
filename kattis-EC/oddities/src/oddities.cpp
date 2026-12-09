#include "oddities.hpp"

bool isOdd(int x) {
    return x % 2 != 0;   
}
// to_string() converts an int to a string
// reference: https://cplusplus.com/reference/string/to_string/
string describe(int x) {
    if (isOdd(x))
        return to_string(x) + " is odd";
    return to_string(x) + " is even";
}