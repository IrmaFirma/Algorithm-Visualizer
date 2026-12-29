#include <iostream>
#include <vector>
#include <cassert>

#include "../algorithms/bubblesort.h"

using namespace std;

int main() {
    vector<int> arr = {5, 2, 8, 1, 4};
    vector<int> expected = {1, 2, 4, 5, 8};

    vector<Event> events;
    Metrics metrics;

    bubbleSort(arr, events, metrics);

    assert(arr == expected);

    cout << "Bubble Sort: PASS\n";

    return 0;
}