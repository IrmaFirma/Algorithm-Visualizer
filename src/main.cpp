// bubble sort implementation 
#include <iostream>
#include <vector>
#include "event.h"
using namespace std;


void bubbleSort(vector<int>& arr, vector<Event>& events, int& comparisons, int& swaps) {
    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            Event compareEvent = {"compare", j, j + 1, arr};
            events.push_back(compareEvent);
            if (arr[j] > arr[j + 1]) {
                swaps++;
                swap(arr[j], arr[j + 1]);
                Event swapEvent = {"swap", j, j + 1, arr};
                events.push_back(swapEvent);
            }
        }
    }
}

int main() {

    vector<int> inputVector = {64, 34, 25, 12, 22, 11, 90};
    vector<Event> events;
    int comparisons = 0;
    int swaps = 0;
    bubbleSort(inputVector, events, comparisons, swaps);

    for(int i = 0; i < events.size(); i++) {
        cout << "Event Type: " << events[i].type << ", Index A: " << events[i].indexA << ", Index B: " << events[i].indexB << ", Array State: ";
        for(int j = 0; j < events[i].arrayState.size(); j++) {
            cout << events[i].arrayState[j] << " ";
        }
        cout << endl;
    }

    cout << "Total comparisons: " << comparisons << endl;
    cout << "Total swaps: " << swaps << endl;

    return 0;
}
