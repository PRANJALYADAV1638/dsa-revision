#include<iostream>
#include<bits/stdc++.h>
using namespace std;
vector<int> parent;
vector<int> rnk;
int findparent(int x){
    if(parent[x]==x)return x;

    return parent[x]=findparent(parent[x]);
}
void merger(int x , int y){
    if(rnk[x]>rnk[y]){
        parent[y]=x;
    }
    else if(rnk[y]>rnk[x]){
        parent[x]=y;
    }
    else{
        parent[y]=x;
        rnk[x]++;
    }
}

int main(){
    vector<vector<int>> arr={{0,0},{0,1},{1,0},{1,2},{2,1},{2,2}};
rnk.assign(arr.size(),0);
parent.resize(arr.size());
for(int b=0;b<arr.size();b++){
    parent[b]=b;
}
int count=0;

 

for(int b=0;b<arr.size();b++){
    for(int c=b+1;c<arr.size();c++){
        if(arr[b][0]==arr[c][0]||arr[b][1]==arr[c][1]){
            int parentx=findparent(b);
            int parenty=findparent(c);
            if(parentx!=parenty){
                merger(parentx,parenty);
                count++;
            }
        }
    }
}

cout<<count;
}