#include <iostream>
using namespace std;

long long sum(long long arr[], int n) {
    if (n == 0) return 0;         
    return arr[n-1] + sum(arr, n-1); 
}

int main() {
    int N;
    cin >> N;
    long long A[N];
    for(int i = 0; i < N; i++) cin >> A[i];
    
    cout << sum(A, N);
}