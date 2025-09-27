#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
vector<int>g[N];
bool visited [N];
int inTime[N], outTime[N];
int timer = 1;

void dfs(int node)
{
    visited[node] = 1;
    inTime[node] = timer++;

    for(auto child : g[node])
    {
        if(visited[child] == 0)
        {
            dfs(child);
        }
    }
    outTime[node] = timer++;
}
int main()
{
    int n, e;  cin >> n >> e;

    while(e--)
    {
        int u, v; cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);

    }
    dfs(1);

    for(int i = 1; i <= n; ++i) cout << "Node " << i << " in time: " << inTime[i] << " out time: " << outTime[i] << endl;
    return 0;
}

/*
  intput graph

  5 4
  1 2
  2 3
  2 4
  4 5


*/
