#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int solve(vector<int> &arr, int k){
int n =arr.size();

vector<int> cost(n,0);
cost[0]=0;
for(int b=1;b<n;b++){
    int jump=INT_MAX;
    for(int c=1;c<=k;c++){
        if(b-c >= 0){
    jump = min(jump, cost[b-c] + abs(arr[b]-arr[b-c]));
                }
            }
    cost[b]=jump;
}
return cost[n-1];
}
int main(){
    vector<int> arr={10, 5, 20, 0, 15};
    int k=2;
    int ans=solve(arr,k);
    cout<<ans;
}