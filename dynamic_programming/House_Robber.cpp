#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr={2,7,9,3,1};
 int n =arr.size();
 int prev2=0;
 int prev1=arr[0]   ;
 for(int b=1;b<n;b++){
   int rob=prev2+arr[b];
   int skip=prev1;
   int curr=max(rob,skip);
   prev2=prev1;
   prev1=curr;
 }
 cout<<prev1;
}