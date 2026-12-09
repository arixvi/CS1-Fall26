#include "twostones.hpp"

string winner(int n) {
    if (n % 2 == 1)
        return "Alice";
    return "Bob";
}