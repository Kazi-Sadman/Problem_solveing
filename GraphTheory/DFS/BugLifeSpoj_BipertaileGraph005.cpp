/// A  graph is bipartile or not
#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
vector<int>g[N];
bool vis[N];
int color[N];
/// let source node color is 1 and child node color is 0
void dfs(int s, int c)
{
    vis[s] = 1;
    color[s] = c;

    for(auto child : g[s])
    {
        if(vis[child] == 0)
        {

            dfs(child, c^1); /// 1^0 = 1 , 1^1 = 0 here we color the node for parent 1 and for child 0
        }

    }
}
void reset(int n)
{
    for(int i = 1; i <= n; i++)
    {
        g[i].clear();
        vis[i] = 0;
        color[i] = 0;
    }
}
int main()
{
    //g.clear();
    int t; cin >> t;

    while(t--)
    {
        int n, e;
        cin >> n >> e;

        for(int i = 1; i <= e; ++i)
        {
            int u, v; cin >> u >> v;

            g[u].push_back(v);
            g[v].push_back(u);
        }


        for(int i = 1; i <= n; ++i)
        {
            if(vis[i] == 0)
            {
                dfs(i,1);
            }
        }



        /// check the color
        bool ans = false;
        static int cnt = 1;
        for(int i = 1; i <= n; ++i)
        {
            for(auto child : g[i])
            {
                if(color[child] == color[i])
                {
                    cout << "Scenario #" << cnt++ << ":" << endl;
                    cout << "Suspicious bugs found!" << endl;
                    ans = true;
                    break;
                }
            }
            if(ans == true)break;
        }
        if(ans == false)
        {
            cout << "Scenario #" << cnt++ << ":" << endl;
            cout << "No Suspicious bugs found!" << endl;
        }


        reset(n);

    }
}
