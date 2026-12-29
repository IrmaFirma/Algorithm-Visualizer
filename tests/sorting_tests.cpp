#include <iostream>
#include <vector>
#include <string>
#include <cassert>

#include "../algorithms/bubblesort.h"

using namespace std;

void testBubbleSort(vector<int> input, vector<int> expected, string name)
{
    vector<Event> events;
    Metrics metrics;

    bubbleSort(input, events, metrics);

    assert(input == expected);

    cout << "Bubble Sort (" << name << "): PASS\n";
}

int main()
{
    testBubbleSort({5, 2, 8, 1, 4}, {1, 2, 4, 5, 8}, "mixed");
    testBubbleSort({1, 2, 3}, {1, 2, 3}, "already sorted");
    testBubbleSort({5, 4, 3, 2, 1}, {1, 2, 3, 4, 5}, "reverse sorted");
    testBubbleSort({4, 2, 4, 1, 2}, {1, 2, 2, 4, 4}, "duplicates");
    testBubbleSort({}, {}, "empty");
    testBubbleSort({7}, {7}, "single element");

    return 0;
}