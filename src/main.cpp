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

int main() {

    vector<int> inputVector = {64, 34, 25, 12, 22, 11, 90};
    vector<Event> events;
    Metrics metrics;
    bubbleSort(inputVector, events, metrics);

    for(int i = 0; i < events.size(); i++) {
        cout << "Event Type: " << events[i].type << ", Index A: " << events[i].indexA << ", Index B: " << events[i].indexB << ", Array State: ";
        for(int j = 0; j < events[i].arrayState.size(); j++) {
            cout << events[i].arrayState[j] << " ";
        }
        cout << endl;
    }

    cout << "Total comparisons: " << metrics.comparisons << endl;
    cout << "Total swaps: " << metrics.swaps << endl;

    return 0;
}
