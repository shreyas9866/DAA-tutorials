#include<bits/stdc++.h>
using namespace std;
bool ispal(int i,int j,string &s)
{
    while(i<j){
        if(s[i]!=s[j]) return false;
        i++;j--;
    }
    return true;
}
int main()
{   
    string s;
    cout<<"Enter a string:";
    cin>>s;
    int n=s.size();
    vector<int>dp(n+1,0);
    dp[n]=0;
    for(int i=n-1;i>=0;i--)
    {   
        int mincost=INT_MAX;
        for(int j=i;j<n;j++)
        {
            if(ispal(i,j,s)){
                int cost=1+dp[j+1];
                mincost=min(cost,mincost);
            }
        }
        dp[i]=mincost;
    }
    cout<<"Mimimum cuts:"<<dp[0]-1;
    return 0;
}
