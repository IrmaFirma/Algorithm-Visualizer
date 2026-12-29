// bubble sort implementation 
#include <iostream>
#include <vector>
#include "event.h"
#include "metrics.h"
#include "../algorithms/bubblesort.h"
using namespace std;




void printMetrics(const Metrics& metrics) {
    cout << "Total comparisons: " << metrics.comparisons << endl;
    cout << "Total swaps: " << metrics.swaps << endl;
}

void printArray(const vector<int>& arr) {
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
    printArray(inputVector);

    return 0;
}
