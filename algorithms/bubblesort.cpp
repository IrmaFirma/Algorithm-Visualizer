#include "../algorithms/bubblesort.h"
#include <utility>

void bubbleSort(vector<int>& arr, vector<Event>& events, Metrics& metrics) {
    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            metrics.comparisons++;
            Event compareEvent = {"compare", j, j + 1, arr};
            events.push_back(compareEvent);
            if (arr[j] > arr[j + 1]) {
                metrics.swaps++;
                swap(arr[j], arr[j + 1]);
                swapped = true;
                Event swapEvent = {"swap", j, j + 1, arr};
                events.push_back(swapEvent);
            }
        }
        if (swapped == false) {
            break;
        }
    }
}

