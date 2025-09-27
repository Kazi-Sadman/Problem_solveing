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
    int n, e; cin >> n;
    e = n-1;

    while(e--)
    {
        int u, v; cin >> u >> v;

        g[u].push_back(v);
        g[v].push_back(u);
    }

    int disOfSource = 0;
    dfs(1, disOfSource);

    int query; cin >> query;

    int ans = INT_MAX;
    int node = INT_MAX;
    while(query--)
    {
       int q; cin >> q;

       if(distArr[q] < ans)
       {
           ans = distArr[q];
           node = min(node, q);
       }


    }
    cout << node << endl;
    //for(int i = 1; i <= n; ++i)cout << i << " -> " << distArr[i] << " " << endl;
    return 0;

}


/*

input
6
1 2
1 3
1 4
2 5
2 6
4
5
6
3
4

Output
3
*/

