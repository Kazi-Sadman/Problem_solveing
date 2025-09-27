#include<bits/stdc++.h>
using namespace std;

const int N =  1e5 + 10;
vector<int>g[N];
bool visited[N];
int distArr[N];

void dfs(int source, int dis)
{
    visited[source] = 1;
    distArr[source] = dis;

    for(auto &child:g[source])
    {
        if(visited[child] == 0)
        {
            dfs(child, dis + 1);
        }
    }
}
int main()
{
    int n, e; cin >> n >> e;

    while(e--)
    {
        int u, v; cin >> u >> v;

        g[u].push_back(v);
        g[v].push_back(u);
    }

    int disOfSource = 0;
    dfs(i, disOfSource);

    for(int i = 1; i <= n; ++i)cout << i << " -> " << distArr[i] << " " << endl;
    return 0;

}


/*

input
6 5
1 2
2 3
2 4
4 5
4 6

Output
1 -> 0
2 -> 1
3 -> 2
4 -> 2
5 -> 3
6 -> 3

*/
