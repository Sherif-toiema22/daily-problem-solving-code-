#include<bits/stdc++.h>
using namespace std;
// 6
// 4 5 4 3 3 5
int main()
{
   int n;
   cin>>n;
   vector<int>v(n);
    for(int i=0;i<n;i++)
    {
        cin>>v[i];
    }
    int cnt=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                if(v[i]!=v[j] && v[j]!=v[k] && v[i]!=v[k])
                {
                    int sum=v[i]+v[j]+v[k];
                    int mx=max({v[i],v[j],v[k]});
                    
                    if(sum-mx > mx)
                    {
                        cnt++;
                    }
                }
            }
        }
    }
    cout<<cnt<<"\n";

    return 0;
}