#pragma once

#include <vector>
#include "../src/event.h"
#include "../src/metrics.h"

using namespace std;

void quickSort(vector<int>& arr, int low, int high, vector<Event>& events, Metrics& metrics);
int partition(vector<int>& arr, int low, int high, vector<Event>& events, Metrics& metrics);