#include <iostream>
#include <vector>
#include <queue>
#include <climits>

using namespace std;

// Function to implement Prim's algorithm
int primMST(int n, vector<vector<pair<int, int>>>& adj)
{
    vector<int> key(n + 1, INT_MAX);  // Key values to pick minimum weight edge
    vector<bool> inMST(n + 1, false);  // To check if vertex is in MST
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;  // Min-heap for selecting the edge with the least weight

    key[1] = 0;  // Starting from vertex 1
    pq.push({0, 1});  // Push the first vertex to the priority queue

    int mstWeight = 0;  // To store the total weight of the MST

    while (!pq.empty())
    {
        int u = pq.top().second;  // Get the vertex with the minimum key value
        pq.pop();

        if (inMST[u]) continue;  // If vertex is already in MST, skip it

        inMST[u] = true;  // Mark vertex as part of MST
        mstWeight += key[u];  // Add the weight of the edge to MST weight

        // Update key values of adjacent vertices of u
        for (const auto& edge : adj[u])
        {
            int v = edge.first;
            int weight = edge.second;

            // If the edge is not in MST and weight is smaller, update the key value
            if (!inMST[v] && weight < key[v])
            {
                key[v] = weight;
                pq.push({key[v], v});  // Push the updated vertex to the priority queue
            }
        }
    }

    return mstWeight;  // Return the total weight of the MST
}

int main()
{
    int n, m;
    cin >> n >> m;  // Read number of vertices and edges

    // Initialize adjacency list as a vector of pairs (vertex, weight)
    vector<vector<pair<int, int>>> adj(n + 1);

    // Read the edges
    for (int i = 0; i < m; ++i)
    {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});  // Add edge u-v with weight w
        adj[v].push_back({u, w});  // Add edge v-u with weight w (because the graph is undirected)
    }

    // Call Prim's algorithm and output the result
    int mstWeight = primMST(n, adj);
    cout << mstWeight << endl;

    return 0;
}
