#include <iostream>
using namespace std;

int gcd_(int a, int b) {
    if(b == 0) return a;

    return gcd_(b, b%a);
}

int main() {
    int a, b;
    cin>>a>>b;

    int res = gcd_(a, b);

    cout<<res<<endl;

    return 0;
}