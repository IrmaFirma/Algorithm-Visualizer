#pragma once

#include <vector>
#include "../src/event.h"
#include "../src/metrics.h"

using namespace std;

void mergeSort(vector<int>& arr, int left, int right,vector<Event>& events, Metrics& metrics);
void merge(vector<int>& arr, int left, int mid, int right, vector<Event>& events, Metrics& metrics);