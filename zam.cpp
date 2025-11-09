#include <bits/stdc++.h>
using namespace std;
int main(){
    cout<<"enter the array size:";
    int n; cin>>n; int a[n];for(int i=0;i<n;i++){
        cin>>a[i];
    }
    // for(int m:a){
    //     cout<<m<<" ";
    // }
    cout<<endl;
    int max=a[0];
    for(int i=0;i<n;i++){
        if(max<a[i]){
        max=a[i];
        }
    }
    cout<<"the largest element is :";
    cout<<max;

    return 0;
}