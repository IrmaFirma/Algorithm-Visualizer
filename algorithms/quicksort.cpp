#include <iostream>
#include <vector>
#include "../src/event.h"
#include "../src/metrics.h"
#include "quicksort.h"
#include <utility>

using namespace std;

int partition(vector<int>& arr, int low, int high, vector<Event>& events, Metrics& metrics){
    int pivot = arr[high]; // lomuto approach
    int i = low - 1; 

    for (int j = low; j<high; j++){
        metrics.comparisons++;
        events.push_back({"compare", j, high, arr});
        if(arr[j] <= pivot){
            i++;
            if(i!=j){
                swap(arr[i], arr[j]);
                metrics.swaps++;
                events.push_back({"swap", i, j, arr});
            }
        }
    }

    int pivotIndex = i+1;
    if(pivotIndex!=high){
        swap(arr[pivotIndex], arr[high]);
        metrics.swaps++;
        events.push_back({"swap", pivotIndex, high, arr});   
    }


    return pivotIndex;
}

void quickSort(vector<int>& arr, int low, int high, vector<Event>& events, Metrics& metrics){

    if(low >= high){
        return;
    }

    int pivotIndex = partition(arr, low, high, events, metrics);

    quickSort(arr, low, pivotIndex - 1, events, metrics);
    quickSort(arr, pivotIndex + 1, high, events, metrics);


}