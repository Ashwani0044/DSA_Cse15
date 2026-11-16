// for the window of size x print the top k frequent elements in that window..
#include <bits/stdc++.h>
using namespace std;

int main() {
    cout<<"Enter the number of elements and the size of sliding window and k: ";
    int n, x, k;
    cin>>n>>x>>k;

    vector<int> nums(n);

    for(int i=0; i<n; i++) cin>>nums[i];

    // i will print the top k frequent element of every window 

    map<int, int> mp;

    for(int i=0; i<x; i++) {
        mp[nums[i]]++; 
    }


} 