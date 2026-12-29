// bubble sort implementation 
#include <iostream>
#include <vector>
#include "event.h"
#include "metrics.h"
using namespace std;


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

void printMetrics(const Metrics& metrics) {
    cout << "Total comparisons: " << metrics.comparisons << endl;
    cout << "Total swaps: " << metrics.swaps << endl;
}

void printArrayState(const vector<int>& arr) {
    cout << "Current array state: ";
    for (int i = 0; i<arr.size(); i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {

    vector<int> inputVector = {64, 34, 25, 12, 22, 11, 90};
    vector<Event> events;
    Metrics metrics;
    bubbleSort(inputVector, events, metrics);

    printMetrics(metrics);
    printArrayState(inputVector);

    return 0;
}
