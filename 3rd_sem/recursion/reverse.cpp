#include <iostream>
using namespace std;

int reverse_(int n, int rev = 0) {
    if(n == 0) return rev;

    return(n/10, rev*10 + n%10);
}

int main() {
    int n;
    cin>>n;

    int res = reverse_(n);

    cout<<res<<endl;

    return 0;
}