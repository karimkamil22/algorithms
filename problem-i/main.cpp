#include <iostream>
using namespace std;

bool isVowel(char c) {
    c = tolower(c);
    return c=='a' || c=='e' || c=='i' || c=='o' || c=='u';
}

int countVowels(string &s, int i=0) {
    if (i == s.length()) return 0;          
    return (isVowel(s[i]) ? 1 : 0) + countVowels(s, i+1);  
}

int main() {
    string S;
    getline(cin, S);
    cout << countVowels(S);
}