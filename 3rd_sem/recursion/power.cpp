#include <iostream>
using namespace std;

int power_(int n, int p) {
    if(p == 1) return n;

    return n*power_(n, p-1);
}

int main() {

    cout<<"Enter number and power: ";
    int n;
    cin>>n;
    int power;
    cin>>power;

    int res = power_(n, power);

    cout<<res<<endl;

    return 0;
}