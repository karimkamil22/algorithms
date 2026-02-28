#include <iostream>
using namespace std;

void printRec(int n) {
    if (n == 0) return;          
    cout << "I love Recursion" << endl;
    printRec(n - 1);            
}

int main() {
    int N;
    cin >> N;
    printRec(N);
    return 0;
}