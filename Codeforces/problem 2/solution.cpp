#include<bits/stdc++.h>
using namespace std;
// 3
// 3
// 3 1 2
// 4
// 4 3 2 1
// 5
// 1 2 3 4 5
// ........
// 3
// 3
// 8


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>> t;
    while(t--){
        
        int n;
        cin>>n;
        map<int,int> mp;
        long long ans=0;
       vector<int> a(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
            mp[a[i]]= i;
        }
        int ite= 0;
        for(auto it = mp.rbegin(); it != mp.rend(); it++){
            ans+= abs(ite- it->second);
            ite= it->second;
        }
        cout<<ans<<endl;

    }
    return 0;
}