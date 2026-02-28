#include <iostream>
using namespace std;

void printDescending(int n) {
    if (n == 0) return;   
    
    cout << n << " ";     
    printDescending(n - 1); 
}

int main() {
    int N;
    cin >> N;
    printDescending(N);
    return 0;
}