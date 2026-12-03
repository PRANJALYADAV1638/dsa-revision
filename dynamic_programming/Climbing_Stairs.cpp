#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int climb(int n ){
    if(n<=2)return n;

    int prev2=1;
    int prev1=2;
    for(int b=3;b<=n;b++){
        int curr=prev2+prev1;
        prev2=prev1;
        prev1=curr;
    }
    return prev1;
}
int main(){
    int n ;
    cin>>n;
    int ans=climb(n);
    cout<<ans;
}