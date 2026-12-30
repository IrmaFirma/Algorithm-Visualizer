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

    // check metrics and events
    assert(!events.empty());
    assert(metrics.comparisons > 0);

    assert(input == expected);

    cout << algorithm << " (" << testName << "): PASS\n";
}

int main()
{
    testSortingAlgorithm(bubbleSort, {5, 2, 8, 1, 4}, {1, 2, 4, 5, 8}, "Bubble Sort", "mixed");
    testSortingAlgorithm(selectionSort, {5, 2, 8, 1, 4}, {1, 2, 4, 5, 8}, "Selection Sort", "mixed");
    testSortingAlgorithm(insertionSort, {5, 2, 8, 1, 4}, {1, 2, 4, 5, 8}, "Insertion Sort", "mixed");

    // testing merge sort
    vector<int> mergeArr = {5, 2, 8, 1, 4};
    vector<int> expected = {1, 2, 4, 5, 8};

    vector<Event> events;
    Metrics metrics;

    mergeSort(mergeArr, 0, mergeArr.size() - 1, events, metrics);
    assert(mergeArr == expected);
    cout << "Merge Sort: PASS\n";

    // testing quick sort
    vector<int> quickArr = {5, 2, 8, 1, 4};
    vector<Event> quickEvents;
    Metrics quickMetrics;

    quickSort(quickArr, 0, quickArr.size() - 1, quickEvents, quickMetrics);

    assert(quickArr == expected);
    cout << "Quick Sort: PASS\n";

    return 0;
}