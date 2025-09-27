#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
vector<int>g[N];
bool vis[N];

void dfs(int currrentChild, int parent)
{
    vis[currrentChild] = 1;

    bool flag = false;
    for(auto child:v[node])
    {
        if(vis[child] == 0)
        {
            dfs(child, node)
        }
        else
        {
            if(child != parent)
            {
                cout << "YES" << endl
                flag = true;
                break;
            }
        }
    }

    if(flag == false) cout << "NO" << endl;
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

    /// first node parent is -1
    dfs(1,-1);

}
/*
 input
 n = 5, e = 5

 1 2
 2 3
 2 4
 3 4
 4 5

 output : YES

 /// graph Representation List
 1 -> 2
 2-> 1, 3, 4
 3-> 2, 4
 4-> 3, 5
 5-> 4

dfs(child, parent)

 /// Recursion call
 dfs(1, -1) currrentChild = 1 , parent = -1;   visited 1

 1-> 2  child = 2 , parent = 1
 dfs(2, 1) currentChild = 2,  visited 1 , 2

 2-> 1 child = 1  parent = 1 /// 1 is already visited
 2-> 3 child = 3
 dfs(3, 2) currentChild = 3,  parent = 2  visited = 1, 2 , 3

 2-> 4   child = 4
 dfs(2, 4) curretnChild = 2 parent = 4  visited = 1, 2 , 3, 4


4-> 2   child = 2  , parent = 4   // 2 is already visited
parent != child

conclution:
/// when a node is already visited and no cycle then parent == child
/// but when a node  is already visited and  cycle then parent != child


*/
