#include<vector>
#include<iostream>
#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
int solve(vector<vector<int>> &arr, vector<vector<int>> &dp , int row , int col){
    if(row<0||col>row||col<0)return 1e9;
    if(row==0)return arr[0][0];
    if(dp[row][col]!=INT_MAX)return dp[row][col];
    int dir1=solve(arr,dp,row-1,col);
    int dir2=solve(arr,dp,row-1,col-1);

    return dp[row][col]=arr[row][col]+min(dir1,dir2);
}
int main(){
vector<vector<int>> arr={{2},{3,4},{6,5,7},{4,1,8,3}};
int ans=INT_MAX;
int n =arr.size();
int lastrow=arr[n-1].size();
vector<vector<int>> dp(n, vector<int> (n, INT_MAX));
for(int b=0;b<lastrow;b++){
ans=min(ans,solve(arr,dp,n-1,b));
}
cout<<ans;
}