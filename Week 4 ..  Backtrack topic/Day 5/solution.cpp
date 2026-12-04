#include<bits/stdc++.h>
using namespace std;
int arr[1000];
int target,n=0;
set <vector<int>, greater<vector<int>>> ans;
void backtrack(int idx,int msk,int sum){
    if(sum>target) return;
    if(sum==target)
    {
        vector<int> temp;
        for(int i=0;i<n;i++)
        {
            if(msk&(1<<i)) temp.push_back(arr[i]);
        }
        ans.insert(temp);
    }
    if(idx>=n) return;
    backtrack(idx+1,msk,sum);
    backtrack(idx+1,msk|(1<<idx),sum+arr[idx]);
}

int main()
{
    #ifndef ONLINE_JUDGE
    freopen("input.txt","r",stdin);
    #endif
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    while(cin>>n>>target)
    {
        for(int i=0;i<n;i++) cin>>arr[i];
        ans.clear();
        backtrack(0,0,0);
        cout<<"Sum: of "<<target<<"\n";
        if(ans.size()==0) cout<<"NONE\n";
        else
        {
            for(auto it:ans)
            {
                for(int i=0;i<it.size();i++)
                {
                    if(i) cout<<"+";
                    cout<<it[i];
                }
                cout<<"\n";
            }
    }
        return 0;
}
}