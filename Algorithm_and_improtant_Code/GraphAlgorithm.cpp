/// Graph Representation Luv

1. Adjacency Matrix 
2.Adjacency List

Method 1: Adjacency List  1---2---3
edges 2, vertices or nodes 3
matrix size [vertices] [vertices]

///Undirected graph
/// space complexity huge o(n^2)
/// Maximum size N = 10e3;

#include<bits/stdc++.h>
using namespace std;
const int N = 1e3 + 10;
int graph[N][N];

int main()
{
   int n, m; cin >> n >> m;  /// nodes and edges

   for(int i = 0; i < m; ++i)
   {
      int v1, v2, wt;
      /// if given weight then 
      /// graph[v1][v2] = wt;
      ///graph[v2][v1] = wt;   
      cin >> v1 >> v2;
      graph[v1][v2] = 1;
      graph[v2][v1] = 1;   
   }
}



//// Method 2 Adjacency List
/// number of vertice and number of list is same
///space complexity (v+E) number of vertices + Edges
Adjacency List  1---2---3
o-> 1
1-> 0, 2
2-> 1

///Undirected graph
/// space complexity huge o(n^2)
/// Maximum size N = 10e3;

#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;

/// N vectors
vector<int>g[N];

int main()
{
   int n, m; cin >> n >> m;  /// nodes and edges

   for(int i = 0; i < m; ++i)
   {
      int v1, v2;  
    
      cin >> v1 >> v2;
      g[v1].push_back(v2);
      g[v2].push_back(v1);

   }
}



///Undirected graph
/// space complexity huge o(n^2)
/// Maximum size N = 10e3;

/// i , j connected or not  adj matrix o(1), adj List o(n)

///For weighted Undirected graph 
#include <bits/stdc++.h>
using namespace std;

const int N = 1e5 + 10;
vector<pair<int, int>> g[N];

int main()
{
    int n, m;
    cin >> n >> m; // nodes and edges

    for (int i = 0; i < m; ++i)
    {
        int v1, v2, wt;
        cin >> v1 >> v2 >> wt;

        g[v1].push_back({v2, wt});
        g[v2].push_back({v1, wt});
    }

    // Print the adjacency list
    for (int i = 1; i <= n; ++i)
    {
        cout << "Node " << i << " makes edges with:\n";
        for (auto &child : g[i])
        {
            cout << "  -> " << child.first << " with weight " << child.second << "\n";
        }
        cout << "\n";
    }
}









///DFS Algorithm Tanvir sojal

#include<bits/stdc++.h>
using namespace std;

vector <int> graph[5];
bool visited[5];

void dfs(int source){
    visited[source] = 1;
    for (int i = 0; i < graph[source].size(); i++)
    {
        int next = graph[source][i];
        if (visited[next] == 0)
            dfs(next);
    }
}

int main()
{
    int nodes, edges;
    cin >> nodes >> edges;
    for (int i = 0; i < edges; i++)
    {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    dfs(3);

    for (int i = 0; i < nodes; i++)
    {
        if (visited[i] == 1)
        {
            cout << "Node " << i << " is visited." << endl;

        }
        else
        {
            cout << "Node " << i << " is not visited" << endl;
        }
    }

    return 0;
}

////BFS Algorithm Tanvir sojal

#include<bits/stdc++.h>
using namespace std;

#define MX 110

vector < int > graph[MX];
bool vis[MX];
int dist[MX];

void bfs(int source)
{
    queue < int > Q;
    // initialization
    vis[source] = 1;        ///memset(level, -1, size0f(level))
                            ///level[source] = 0
    dist[source] = 0;       /// queue<int>Q
    Q.push(source);         ///q.push(source)
                            ///  w
    while(!Q.empty())
    {
        int node = Q.front();
        Q.pop();

        for (int i = 0; i < graph[node].size(); i++)
        {
            int next = graph[node][i];
            if (vis[next] == 0)
            {
                vis[next] = 1; // visit
                dist[next] = dist[node] + 1; // update
                Q.push(next); // push to queue
            }
        }
    }
}

int main()
{
    int nodes, edges;
    cin >> nodes >> edges;

    for (int i = 1; i <= edges; i++)
    {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int source;
    cin >> source;

    bfs(source);

    cout << "From node " << source << endl;
    for (int i = 1; i <= nodes; i++)
    {
        cout << "Distance of " << i << " is : " << dist[i] << endl;
    }

    return 0;
}


 

///Dijkstra Algoritm Tanvir sojal


#include <bits/stdc++.h>
using namespace std;

#define MX 105
typedef pair<int, int> pii;
typedef pair<long long, long long> pll;
typedef long long ll;

const int inf = 2000000000;
const ll infLL = 9000000000000000000;

vector<pii> graph[MX];
ll dist[MX]; // Distance array

void dijkstra(int source, int numOfNodes) {
    for (int i = 1; i <= numOfNodes; ++i)
        dist[i] = infLL; // Initialize distances to infinity
    dist[source] = 0;

    priority_queue<pll, vector<pll>, greater<pll>> pq; // Min-heap
    pq.push({0, source});

    while (!pq.empty()) {
        int current = pq.top().second; // Current node
        ll currentDistance = pq.top().first; // Current distance
        pq.pop();

        if (dist[current] < currentDistance)
            continue; // Skip if we've found a shorter path

        for (auto adjPair : graph[current]) {
            int node = adjPair.first;
            ll weight = adjPair.second;
            if (currentDistance + weight < dist[node]) { // Relaxation
                dist[node] = currentDistance + weight; // Update distance
                pq.push({dist[node], node});
            }
        }
    }
}

int main() {
    int nodes, edges;
    cin >> nodes >> edges;

    // Input graph edges
    for (int i = 1; i <= edges; ++i) {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back({v, w}); // Directed graph
    }

    int source = 1; // Assuming 1 as the source node
    dijkstra(source, nodes);

    // Print distances from source
    for (int i = 1; i <= nodes; ++i) {
        if (dist[i] == infLL) {
            cout << "Node: " << i << " Distance: INF" << endl;
        } else {
            cout << "Node: " << i << " Distance: " << dist[i] << endl;
        }
    }

    return 0;
}


/*
 Input:
 5 6
 1 2 2
 1 3 1
 1 4 3
 2 3 1
 4 5 2
 5 3 5

 output
 Node : 1 Distance : 0
 Node : 3 Distance : 1
 Node : 2 Distance : 2
 Node : 4 Distance : 3
 Node : 5 Distance : 5
*/


///DFS CPS ACADEMY

///   ***   ---   ||         In the name of ALLAH        |||   ---   ***   ///


#include<bits/stdc++.h>
using namespace std;

#define optimize() ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);

#define dbg(args...) do {cerr << #args << " : "; faltu(args); } while(0)
void faltu () {            cerr << endl;}
template < typename T, typename ... hello>void faltu( T arg, const hello &... rest) {cerr << arg << ' ';faltu(rest...);}


const int mx = 1e5+123;
bool vis[mx];
vector<int> adj[mx];

void dfs ( int u )
{
    vis[u] =  1;

    for ( auto v : adj[u] ) {
        if ( vis[v] == 0 ) {
            dfs ( v );
        }
    }

    return;
}

int main()
{
    optimize();


    int n, m;
    cin >> n >> m;
    for ( int i = 1; i <= m; i++ ) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back ( v );
        adj[v].push_back ( u );
    }

    dfs ( 1 );


    return 0;
}





///BFS CPS ACADEMY

const int mx = 1e5+123;
int lev[mx];
vector<int> adj[mx];


void bfs(int s)
{
    memset(lev, -1, sizeof(lev)); /// all level initially 0
    lev[s] = 0                    /// source node level is 0

    queue<int>q;
    q.push(s); /// intially source node in the queue


   while(!q.empty())
   {
	int u = q.front();  
	q.pop();    
       
        /// visist all adjacent node of u
        for(auto v :adj[u])
        {
           if(lev[v] == -1)
           {
              lev[v] = lev[u] + 1;
              q.push(v);             adjacent of u, push in the queue
           } 
        }
	
  }

}

int main()
{
   int t; cin >> t;

   while(t--)
  {
     int n, m; cin >> n >> m;  // n = number of nodes , m = number of edges;
     
     for(int i = 0; i < m; ++i)
     {
        int u, v; cin >> u >> v;
         adj[u].push_back(v);
         adj[v].push_back(u);
     }
  
     bfs(1); /// let source node is one
     cout << lev[n] << endl;
}

  

}


