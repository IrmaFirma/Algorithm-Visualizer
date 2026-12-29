#include <iostream>
#include <vector>
#include <string>
#include <cassert>

#include "../algorithms/bubblesort.h"
#include "../algorithms/selectionsort.h"
#include "../algorithms/mergesort.h"
#include "../algorithms/quicksort.h"
#include "../algorithms/insertionsort.h"

using namespace std;

void testSortingAlgorithm(
    void (*sortFunction)(vector<int> &, vector<Event> &, Metrics &),
    vector<int> input,
    vector<int> expected,
    string algorithm,
    string testName)
{
    vector<Event> events;
    Metrics metrics;

    sortFunction(input, events, metrics);

    assert(input == expected);

    cout << algorithm << " (" << testName << "): PASS\n";
}

int main()
{
    testSortingAlgorithm(bubbleSort, {5, 2, 8, 1, 4}, {1, 2, 4, 5, 8}, "Bubble Sort", "mixed");
    testSortingAlgorithm(selectionSort, {1, 2, 3}, {1, 2, 3}, "Selection Sort", "already sorted");
    testSortingAlgorithm(insertionSort, {}, {}, "Insertion Sort", "empty");

    return 0;
}