#include <iostream>
using namespace std;

long long findMax(long long arr[], int n) {
    if (n == 1) return arr[0];           
    long long maxRest = findMax(arr + 1, n - 1); 
    return max(arr[0], maxRest);            
}
int main() {
    int N;
    cin >> N;
    long long A[N];
    for (int i = 0; i < N; i++) cin >> A[i];
    cout << findMax(A, N);
}