#include<iostream>
#include<algorithm>
#include<bits/stdc++.h>
#include<vector>
using namespace std;
int solve(vector<vector<int>> &arr, vector<vector<int>> &dp, int row , int col){
int n =arr.size();

if (row >= n || col < 0 || col >= n)
            return 1e9;

    if(row==n-1){
    return arr[row][col];
    }
    if(dp[row][col]!=INT_MAX)return dp[row][col];
    int dir1=solve(arr,dp,row+1,col-1);
    int dir2=solve(arr,dp,row+1,col);
    int dir3=solve(arr,dp,row+1,col+1);
 
    return dp[row][col]=arr[row][col]+min({dir1,dir2,dir3});
}
int main(){
    vector<vector<int>> arr={{2,1,3},{6,5,4},{7,8,9}};
    int ans=INT_MAX;
    int n =arr.size();
    vector<vector<int>> dp(n,vector<int> (n,INT_MAX));
    for(int b=0;b<n;b++){
 ans=min(ans,solve(arr,dp,0,b));
    }
cout<<ans;
}