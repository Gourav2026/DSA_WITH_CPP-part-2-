#include <iostream>
#include <vector>

using namespace std;



// time complexity 1. Best Case: O(nlog n)
// time complexity 1. avg Case: O(nlog n)
// time complexity 1. worst Case: O(n^2)
// space complexity 1. best and avg cases --> O(logn)
// space complexity 1. worst cases --> O(n)
// QuickSort is unstable


// Function to swap two elements
void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

// Partition function: places the pivot element at its correct position
// All elements smaller than pivot go to the left, larger to the right
int partition(vector<int>& arr, int low, int high) {
    int pivot = arr[high]; // Choosing the last element as the pivot
    int i = (low - 1);     // Index of the smaller element

    for (int j = low; j <= high - 1; j++) {
        // If the current element is smaller than or equal to the pivot
        if (arr[j] <= pivot) {
            i++; // Increment index of smaller element
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return (i + 1);
}

// The main QuickSort function
void quickSort(vector<int>& arr, int low, int high) {
    if (low < high) {
        // pi is the partitioning index, arr[pi] is now at the right place
        int pi = partition(arr, low, high);

        // Separately sort elements before partition and after partition
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

// Helper function to print the vector
void printVector(const vector<int>& arr) {
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

int main() {
    vector<int> data = {10, 7, 8, 9, 1, 5};
    int n = data.size();

    cout << "Unsorted array: ";
    printVector(data);

    quickSort(data, 0, n - 1);

    cout << "Sorted array: ";
    printVector(data);

    return 0;
}