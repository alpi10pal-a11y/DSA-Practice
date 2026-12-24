// printing number of sequence whose sum == s

#include<bits/stdc++.h>
using namespace std;

int CountSeq(int idx,int s,int sum,int arr[],int n){
    if(idx == n){
        if(s == sum) return 1;
        else return 0;  
    }
    s += arr[idx];
    int l = CountSeq(idx+1,s,sum,arr,n);
    s -= arr[idx];
    int r = CountSeq(idx+1,s,sum,arr,n);
    return l+r;
}

int main(){
    int arr[] = {1,2,1};
    int n = 3;
    int sum = 2;
    cout<<CountSeq(0,0,sum,arr,n);
    return 0;
}