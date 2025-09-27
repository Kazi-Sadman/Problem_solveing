#include<bits/stdc++.h>
using namespace std;

const int N =  1e5 + 10;
vector<int>g[N];
bool visited[N];

void dfs(int source)
{
    visited[source] = 1;

    for(auto &child:g[source])
    {
        if(visited[child] == 0)
        {
            dfs(child);
        }
    }
}
int main()
{
    int n, e; cin >> n >> e;

    for(int i = 0; i < e; ++i)
    {
        int u, v; cin >> u >> v;

        g[u].push_back(v);
        g[v].push_back(u);
    }

    int cnt = 0;
    for(int i = 1; i <= n; ++i)
    {
       if(visited[i] == 0)
       {
            dfs(i);
            cnt++;
       }
    }

    cout << cnt << endl;
    return 0;

}
