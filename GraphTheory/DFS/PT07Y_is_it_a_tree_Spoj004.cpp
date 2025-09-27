#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+10;
vector<int>g[N];
bool vis[N];

void dfs(int source)
{
    vis[source] = 1;

    for(auto &child : g[source])
    {
        if(vis[child] == 0)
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




    /// check number of connected components
    int cnt = 0;
    for(int i = 1; i <= n; ++i)
    {
        if(vis[i] == 0)
        {
            dfs(i);
            cnt++;
        }

    }

    if(cnt == 1 && e == n-1) cout << "YES" << endl;
    else cout << "NO" << endl;
}


/// n-1 edges and no cycle
/*

Input:
3 2
1 2
2 3

Output:
YES


Input
4 4
1 2
1 3
2 3
3 5

output
NO


*/
