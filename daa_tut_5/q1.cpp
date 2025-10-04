#include<bits/stdc++.h>
using namespace std;
int mcm(vector<int>&p)
{
  int n=p.size()-1;
  vector<vector<int>>m(n+1,vector<int>(n+1,0));
  for(int l=2;l<=n;l++)
  {
    for(int i=1;i<=n-l+1;i++)
    {
        int j=i+l-1;
        m[i][j]=INT_MAX;
        for(int k=i;k<j;k++)
        {
            int q=m[i][k]+m[k+1][j]+p[i-1]*p[k]*p[j];
            if(q<m[i][j]){
                m[i][j]=q;
            }
        }
    }
  }
  return m[1][n];
}
int main()
{   
    vector<int>p={30, 35, 15, 5, 10, 20, 25};
    cout<<"Minimum possible multiplication:"<<mcm(p);

    return 0;
}