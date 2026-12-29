#include <iostream>
#include <vector>
#include "../src/event.h"
#include "../src/metrics.h"
#include "mergesort.h"

using namespace std;

void mergeSort(vector<int>& arr, int left, int right, vector<Event>& events, Metrics& metrics) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSort(arr, left, mid, events, metrics);
        mergeSort(arr, mid + 1, right, events, metrics);

        merge(arr, left, mid, right, events, metrics);
    }
}

void merge(vector<int>& arr, int left, int mid, int right, vector<Event>& events, Metrics& metrics) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        metrics.comparisons++;
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            events.push_back({"write", k, -1, arr});
            metrics.writes++;
            i++;
        } else {
            arr[k] = R[j];
            events.push_back({"write", k, -1, arr});
            metrics.writes++;
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        events.push_back({"write", k, -1, arr});
        metrics.writes++;
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        events.push_back({"write", k, -1, arr});
        metrics.writes++;
        j++;
        k++;
    }
}
