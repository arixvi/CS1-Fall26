#include "testingleds.hpp"

int firstOff(const vector<int> & offTimes) {
    if (offTimes.empty())
        return -1;
    int smallest = offTimes[0];
    for (int i = 1; i < offTimes.size(); i++)
        if (offTimes[i] < smallest)
            smallest = offTimes[i];
    return smallest;
}