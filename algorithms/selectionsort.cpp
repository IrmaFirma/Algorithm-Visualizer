#include <iostream>
#include <vector>
#include <utility>
#include "../src/event.h"
#include "../src/metrics.h"
#include "selectionsort.h"
using namespace std;

void selectionSort(vector<int>& arr, vector<Event>& events, Metrics& metrics) {
    int n = arr.size();
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < n; j++) {
            events.push_back({"compare", j, minIndex, arr});
            metrics.comparisons++;
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        if (minIndex != i) {
            swap(arr[i], arr[minIndex]);
            metrics.swaps++;
            events.push_back({"swap", i, minIndex, arr});
        }
    }
}