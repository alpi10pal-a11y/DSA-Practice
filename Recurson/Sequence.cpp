#include<bits/stdc++.h>
using namespace std;

// Function to print all subsequences of an array
void Seq(int idx, vector<int>& ds, int arr[], int n) {
    if(idx == n){
        for(auto it:ds){
         cout<<it<<" ";
        }
        if(ds.size() == 0) cout<<"{}";
        cout<<endl;
        return;
    }
    ds.push_back(arr[idx]);
    Seq(idx+1,ds,arr,n);
    ds.pop_back();
    Seq(idx+1,ds,arr,n);
}

int main(){
    int arr[] = {3,1,2};
    int n =3;
    vector<int>ds;
    Seq(0,ds,arr,n);
    return 0;
}