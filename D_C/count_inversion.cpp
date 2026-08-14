#include <iostream>
using namespace std;

// merge: merges arr[left..mid] and arr[mid+1..right], returns inversion count found in merge
long long mergeCount(int arr[], int temp[], int left, int mid, int right) {
    int i = left;      // pointer for left half
    int j = mid + 1;   // pointer for right half
    int k = left;      // pointer for temp array
    long long inv = 0;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) {
            temp[k++] = arr[i++];
        } else {
            // arr[i] > arr[j] -> all elements arr[i..mid] are > arr[j]
            temp[k++] = arr[j++];
            inv += (long long)(mid - i + 1);
        }
    }

    // copy remaining elements (only one of these two while loops will actually run)
    while (i <= mid)  temp[k++] = arr[i++];
    while (j <= right) temp[k++] = arr[j++];

    // copy merged range back to original array
    for (int idx = left; idx <= right; ++idx) arr[idx] = temp[idx];

    return inv;
}

// mergeSortCount: recursively sorts arr[left..right] and returns number of inversions
long long mergeSortCount(int arr[], int temp[], int left, int right) {
    long long inv = 0;
    if (left < right) {
        int mid = left + (right - left) / 2;
        inv += mergeSortCount(arr, temp, left, mid);       // left half
        inv += mergeSortCount(arr, temp, mid + 1, right);  // right half
        inv += mergeCount(arr, temp, left, mid, right);    // merge + cross inversions
    }
    return inv;
}

long long countInversions(int arr[], int n) {
    int *temp = new int[n];
    long long res = mergeSortCount(arr, temp, 0, n - 1);
    delete[] temp;
    return res;
}

int main() {
    int arr[] = {1, 20, 6, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    long long inv = countInversions(arr, n); 
    cout << "Inversions = " << inv << "\n";   // expected 5 for this array
    // After this call arr[] will also be sorted as a side-effect.
    return 0;
}