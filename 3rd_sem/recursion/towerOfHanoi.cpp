#include <iostream>
using namespace std;

void towerOfHanoi(int n, char S, char H, char D) {
    if(n == 1) {
        cout<<"Move disc 1 from "<<S<<" to "<<D<<endl;
        return;
    }

    towerOfHanoi(n-1, S, D, H);

    cout<<"Move disc "<<n<<" from "<<S<<" to "<<D<<endl;

    towerOfHanoi(n-1, H, S, D);
}

int main() {
    cout<<"Enter number of discs: ";
    int n;
    cin>>n;

    towerOfHanoi(n, 'A', 'B', 'C');

    return 0;
}