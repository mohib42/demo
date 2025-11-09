#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,i;
    cin>>n;
    
    int ar[n];
    for(i=0;i<n;i++){
        cin>>ar[i];
    }
    sort(ar,ar+n);
    for(i=0;i<n;i++){
        cout<<ar[i]<<" ";
    }
    cout<<"\n";


     sort(ar,ar+n,greater<int>());
    for(i=0;i<n;i++){
        cout<<ar[i]<<" ";
    }


    

    return 0;
}