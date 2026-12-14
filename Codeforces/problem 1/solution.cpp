#include<bits/stdc++.h>
using namespace std;
// 3
// 3
// abbc
// 3
// aaaa
// 4
// aabbb

// 1
// 1
// 2

int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int ans=0;
        string s;
        cin>>s;
        for(int i=0;i<n;i++){
            if( s[i]==s[i+1])
            ans++;
            int j=i;
            while(j<n && s[j]==s[i]) j++;
            
            i=j-1;
        }
        cout<<ans<<endl;

    }

}