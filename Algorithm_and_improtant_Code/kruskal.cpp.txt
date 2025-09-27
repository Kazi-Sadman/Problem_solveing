
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


struct Edge {
    int src, dest, weight;
};


struct Graph {

    int V, E;


    vector<Edge> edges;
};


struct subset {
    int parent;
    int rank;
};


int find(subset subsets[], int i) {
    if (subsets[i].parent != i)
        subsets[i].parent = find(subsets, subsets[i].parent);
    return subsets[i].parent;
}


void Union(subset subsets[], int x, int y) {
    int xroot = find(subsets, x);
    int yroot = find(subsets, y);

    if (subsets[xroot].rank < subsets[yroot].rank)
        subsets[xroot].parent = yroot;
    else if (subsets[xroot].rank > subsets[yroot].rank)
        subsets[yroot].parent = xroot;
    else {
        subsets[yroot].parent = xroot;
        subsets[xroot].rank++;
    }
}

// Compare two edges according to their weights.
// Used in sort() for sorting an array of edges
bool myComp(const Edge& a, const Edge& b) {
    return a.weight < b.weight;
}

// Function to construct MST using Kruskal's algorithm
void KruskalMST(Graph& graph) {
    int V = graph.V;
    vector<Edge> result; // This will store the resultant MST
    int e = 0; // An index variable, used for result[]

    // Step 1: Sort all the edges in non-decreasing order of their weight
    sort(graph.edges.begin(), graph.edges.end(), myComp);

    // Allocate memory for creating V subsets
    subset *subsets = new subset[(V * sizeof(subset))];

    // Create V subsets with single elements
    for (int v = 0; v < V; ++v) {
        subsets[v].parent = v;
        subsets[v].rank = 0;
    }

    // Number of edges to be taken is equal to V-1
    int i = 0; // Index used to pick next edge
    while (e < V - 1 && i < graph.E) {
        // Step 2: Pick the smallest edge. And increment the index for next iteration
        Edge next_edge = graph.edges[i++];

        int x = find(subsets, next_edge.src);
        int y = find(subsets, next_edge.dest);

        // If including this edge does't cause cycle, include it in result
        // and increment the index of result for next edge
        if (x != y) {
            result.push_back(next_edge);
            Union(subsets, x, y);
            e++;
        }
        // Else discard the next_edge
    }


    cout << "Following are the edges in the constructed MST\n";
    int totalCost = 0;
    for (i = 0; i < e; ++i)
    {
        cout << result[i].src << " -- " << result[i].dest << " == " << result[i].weight << endl;

        totalCost+= result[i].weight;

    }
    cout << "Minimum cost= " << totalCost << endl;


    delete[] subsets;
}


int main() {

    int V = 4;
    int E = 5;
    Graph graph = {V, E};


    graph.edges.push_back({0, 1, 10});

    graph.edges.push_back({0, 2, 6});

    graph.edges.push_back({0, 3, 5});

    graph.edges.push_back({1, 3, 15});

    graph.edges.push_back({2, 3, 4});

    KruskalMST(graph);

    return 0;
}



