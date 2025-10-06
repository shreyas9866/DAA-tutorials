#include<bits/stdc++.h>
using namespace std;
int main()
{   
    int n;
    vector<int>p{0,1,5,8,9};
    int m=p.size();
    cout<<"Enter the length of the rod:";
    cin>>n;
    vector<vector<int>>dp(m,vector<int>(n+1,0));
    for(int i=1;i<=n;i++) dp[1][i]=p[1]*i;
    for(int i=2;i<m;i++)
    {
        for(int j=1;j<=n;j++)
        {
            if(i>j) dp[i][j]=dp[i-1][j];
            else{
                dp[i][j]=max(dp[i-1][j],dp[i][j-i]+p[i]);
            }
        }
    }
    cout<<"Maximum profit:"<<dp[m-1][n];

    return 0;
}