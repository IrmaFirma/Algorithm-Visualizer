// bubble sort implementation 
#include <iostream>
#include <vector>
using namespace std;


void bubbleSort(vector<int>& arr) {
    int comparisons = 0;
    int swaps = 0; 
    
    int n = arr.size();

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            comparisons++;
            if (arr[j] > arr[j + 1]) {
                swaps++;
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {

    vector<int> arr = {64, 34, 25, 12, 22, 11, 90};
    bubbleSort(arr);
    // sorted array display + counters
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Total comparisons: " << comparisons << endl;
    cout << "Total swaps: " << swaps << endl;

    return 0;
}
