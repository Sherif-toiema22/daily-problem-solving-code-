#include<bits/stdc++.h>
using namespace std;
// InputCopy
// 4
// 5
// 5 3 4 1 2
// 1
// 1
// 3
// 2 5 8
// 3
// 9 10 15
// OutputCopy
// 1
// 1
// -1
// 9
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        bool f=0;
        int arr[n];
        for(int i=0;i<n;i++){
            cin>>arr[i];
            
        }
        sort(arr,arr+n);
        for(int i=0;i<n;i++){
        if(arr[i]%3!=2){
                cout<<arr[i]<<endl;
                f=1;
                break;
            }}
        if(f==0) cout<<-1<<endl;

    }

}