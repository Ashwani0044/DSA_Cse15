#include <iostream>
using namespace std;

int binarySearch(int arr[], int l, int h, int val) {
    if(l > h) return -1;

    int mid = l+(h-l)/2;

    if(arr[mid] == val) return mid;

    else if(arr[mid] > val) {
        return binarySearch(arr, l, mid-1, val);
    }
    
    else {
        return binarySearch(arr, mid+1, h, val);
    }
}

int main() {
    int n;
    cin>>n;

    int arr[n];

    for(int i=0; i<n; i++) {
        cin>>arr[i];
    }

    int v;
    cin>>v;

    int res = binarySearch(arr, 0, n-1, v);

    cout<<res<<endl;

    return 0;
}