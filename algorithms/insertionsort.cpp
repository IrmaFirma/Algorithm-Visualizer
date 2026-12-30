#include <iostream>
#include <vector>
#include "../src/event.h"
#include "../src/metrics.h"
#include "insertionsort.h"

using namespace std;

void insertionSort(vector<int> &arr, vector<Event> &events, Metrics &metrics)
{
    int n = arr.size();
    for (int i = 1; i < n; i++)
    {
        int key = arr[i];
        int j = i - 1;

        while (j >= 0)
        {

            events.push_back({"compare", j, i, arr});
            metrics.comparisons++;

            if (arr[j] <= key)
            {
                break;
            }

            arr[j + 1] = arr[j];
            events.push_back({"shift", j, j + 1, arr});
            metrics.shifts++;
            j--;
        }
        arr[j + 1] = key;
        events.push_back({"insert", j + 1, i, arr});
        metrics.insertions++;
    }
}
