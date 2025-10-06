#include<bits/stdc++.h>
using namespace std;
int main()
{   
    int m,n;
    cout<<"Enter number of floors and eggs:";
    cin>>m>>n;
    int dp[n+1][m+1]={0};
    for(int i=1;i<=m;i++) dp[1][i]=i;
    for(int i=1;i<=n;i++){
        dp[i][0]=0;
        dp[i][1]=1;
    }
    for(int i=2;i<=n;i++)
    {
        for (int j=2;j<=m;j++)
        {
           
               int mini=INT_MAX;
                for(int k=1;k<=j;k++)
                {   
                     mini=min(mini,1+max(dp[i-1][k-1],dp[i][j-k]));
                }
                dp[i][j]=mini;
            
        }
    }
    cout<<"Minimium number of turns needed:"<<dp[n][m];
    return 0;
}