
/*
    Topological Sort Implementation in C++

    Algorithm Details:
    - Input: Number of nodes (n), number of edges (m), followed by m pairs of integers representing directed edges.
    - Output: Nodes in topological order.

    Steps:
    1. Use adjacency list to represent the graph.
    2. Use in-degree array to keep track of incoming edges for each node.
    3. Use Kahn's Algorithm for topological sorting:
        a. Identify nodes with in-degree 0 and add them to a queue.
        b. Process each node from the queue:
            - Append it to the result list.
            - Reduce in-degree of its neighbors by 1.
            - If any neighbor's in-degree becomes 0, add it to the queue.
    4. Check for cycles: If the number of processed nodes is less than n, the graph is not a DAG.
*/

#include<bits/stdc++.h>

using namespace std;

// Function to perform topological sort
void topologicalSort(int n, vector<vector<int>>& adj)
{
    vector<int> in_degree(n, 0);

    // Compute in-degrees of all nodes
    for (int i = 0; i < n; ++i)
    {
        for (int neighbor : adj[i])
        {
            in_degree[neighbor]++;
        }
    }

    // Initialize queue and add all nodes with in-degree 0
    queue<int> q;
    for (int i = 0; i < n; ++i)
    {
        if (in_degree[i] == 0)
        {
            q.push(i);
        }
    }

    vector<int> topo_order; // Store the topological order

    while (!q.empty())
    {
        int node = q.front();
        q.pop();
        topo_order.push_back(node);

        // Reduce in-degree of neighbors
        for (int neighbor : adj[node])
        {
            in_degree[neighbor]--;
            if (in_degree[neighbor] == 0)
            {
                q.push(neighbor);
            }
        }
    }

    // Check if topological sort is possible
    if (topo_order.size() != n)
    {
        cout << "The graph is not a DAG. Topological sorting is not possible." << endl;
        return;
    }

    // Print the topological order
    cout << "Topological Order: ";
    for (int node : topo_order)
    {
        cout << node << " ";
    }
    cout << endl;
}

int main()
{
    int n, m;
    cout << "Enter the number of nodes and edges: ";
    cin >> n >> m;

    vector<vector<int>> adj(n); // Adjacency list

    cout << "Enter the edges (u v) where u -> v: " << endl;
    for (int i = 0; i < m; ++i)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v); // Directed edge from u to v
    }

    topologicalSort(n, adj);

    return 0;
}

/*
Enter the number of nodes and edges: 6 6
Enter the edges (u v) where u -> v:
5 2
5 0
4 0
4 1
2 3
3 1

Topological Order: 4 5 2 0 3 1
*/

