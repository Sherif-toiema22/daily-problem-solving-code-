#include<bits/stdc++.h>
using namespace std;
// 9 3
// 1
// a^2 + b = n
// b^2 + a = m
// n,m are given
int main()
{
    int n,m ;
    cin>>n>>m;
    int a=0,b=0;
    for(int i=0;i<=1000;i++)
    {
        for(int j=0;j<=1000;j++)
        {
            if(i*i+j==n && j*j+i==m)
            {
                a++;
            }
        }
    }
    cout<<a<<"\n";

    return 0;
}