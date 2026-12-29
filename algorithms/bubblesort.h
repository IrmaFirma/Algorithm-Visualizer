#pragma once
#include <vector>
#include "../src/event.h"
#include "../src/metrics.h"

using namespace std;

void bubbleSort(vector<int>& arr, vector<Event>& events, Metrics& metrics);
void printMetrics(const Metrics& metrics);
void printArray(const vector<int>& arr);