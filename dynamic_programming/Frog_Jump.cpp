#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int solve(vector<int> &arr){
    int n =arr.size();
    int prev2=0;
    int prev1=abs(arr[1]-arr[0]);
for(int b=2;b<n;b++){
    int jump1=prev2+abs(arr[b]-arr[b-2]);
    int jump2=prev1+abs(arr[b]-arr[b-1]);
    int curr=min(jump1,jump2);
    prev2=prev1;
    prev1=curr;

}
return prev1;
}
int main(){
    vector<int> arr={3,10,3,11,3};
    int ans= solve(arr);
    cout<<ans;

}