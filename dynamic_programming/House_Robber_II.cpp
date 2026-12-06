#include<iostream>
using namespace std;
#include<vector>
int solve(vector<int> &arr, int start,int end){
    int prev1=0;
    int prev2=0;
    for(int b=start;b<end;b++){
        int rob=prev2+arr[b];
        int skip=prev1;
        int curr= max(skip,rob);
        prev2=prev1;
        prev1=curr;
    }
    return prev1;
}
int main(){
    vector<int> arr={2,3,4};
    int n =arr.size();
    
        if(n == 1) return arr[0];
    int ans1=solve(arr,0,n-2);
int ans2=solve(arr,1,n-1);
cout<<max(ans1,ans2);
}