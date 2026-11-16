#include <iostream>
using namespace std;

bool palindrome(string s, int i, int j) {
    if(s[i] != s[j]) return false;

    if(i == j) return true;

    return palindrome(s, i+1, j-1);
}

int main() {
    string s;
    cin>>s;

    if(palindrome(s, 0, s.length()-1)) {
        cout<<"Palindrome\n";
    } else {
        cout<<"Not Palindrome\n";
    }

    return 0;
}