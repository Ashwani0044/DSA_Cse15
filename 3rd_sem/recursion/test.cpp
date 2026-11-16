#include <bits/stdc++.h>
using namespace std;

int solve(int n, vector<int>& dp) {
    if(n < 1) return 0;

    if(n == 1) return 1;

    if(dp[n] != -1) return dp[n];

    return dp[n] = solve(n-1, dp)+solve(n-2, dp)+solve(n-3, dp);
}


int main() {
    int n;
    cin>>n;

    // have to go from 1 to n, and calculate the total number of ways possible to do this
    vector<int> dp(n+1, -1);

    cout<<solve(n, dp)<<"\n";
    
    return 0;
}