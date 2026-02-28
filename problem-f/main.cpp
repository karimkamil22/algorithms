#include <iostream>
using namespace std;

void printEvenReverse(long long arr[], int i) {
    if (i < 0) return;                    // Base case
    if (i % 2 == 0) cout << arr[i] << " "; // Print only if index is even
    printEvenReverse(arr, i - 1);          // Move to previous index
}

int main() {
    int N;
    cin >> N;
    long long A[N];
    for(int i = 0; i < N; i++) cin >> A[i];
    
    printEvenReverse(A, N - 1);            // Start from last index
}