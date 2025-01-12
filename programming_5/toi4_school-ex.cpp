#include <bits/stdc++.h>
using namespace std;
string land[64];
int n,m;
bool visited[64][64];
int maxsize[64][64];  //maxsize and least pond
int di[]={-1,0,1,0};
int dj[]={0,1,0,-1};
int ans1=-10,ans2=1e8;
int is,js;
void dfs(int si,int sj)
{
    stack<pair<int,int>> st;
    st.push({si,sj});visited[si][sj]=true;
    while(!st.empty())
    {
        int i=st.top().first;
        int j=st.top().second;
        st.pop();
        for(int k=0;k<4;k++)
        {
            int ii=i+di[k];
            int jj=j+dj[k];
            if(ii<0||ii>=m||jj<0||jj>=n) continue;
            if(land[ii][jj]!='P') continue;
            if(visited[ii][jj]) continue;
            visited[ii][jj]=true;
             st.push({ii,jj});
        }
    }
}
int build_pond(int s,int f,int si)
{
    int c=0;
    for(int i=s-si+1;i<=s;i++)
    {
        for(int j=f-si+1;j<=f;j++)
        {
            if(land[i][j]=='P' &&!visited[i][j])
            {
                dfs(i,j);
                c++;
            }
        }
    }
    memset(visited,false,sizeof(visited));
    return c;
}
int main()
{
    cin>>n>>m;
    for(int i=0;i<m;i++)
        cin>>land[i];
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(land[i][j]=='T')
            {maxsize[i][j]=0;continue;}
            if(i==0 || j==0)
            {
                maxsize[i][j]=1;
            }
            maxsize[i][j]=min(maxsize[i][j-1],maxsize[i-1][j]);
            maxsize[i][j]=min(maxsize[i][j],maxsize[i-1][j-1])+1;
            ans1=max(ans1,maxsize[i][j]);
        }
    }
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(maxsize[i][j]==ans1)
            {
                ans2=min(build_pond(i,j,ans1),ans2);
            }
        }
    }
    cout<<ans1*ans1<<' '<<ans2;


}