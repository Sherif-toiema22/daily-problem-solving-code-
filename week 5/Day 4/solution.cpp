#include <bits/stdc++.h>
using namespace std;
#define fast  ios::sync_with_stdio(false), cin.tie(nullptr) , cout.tie(nullptr);
int main()
{
    fast;
    int a;
    cin>>a;


    while(a--)
    {
        int s=0;
    int x,y;
    cin>>x>>y;


    for(int i=x;i<=y;i++)
    {
        if(i%10==3||i%10==9||i%10==2)
            s++;

    }
    cout<<s<<'\n';


    }
}
