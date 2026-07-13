// // Undirected + Unweighted Graph
// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     int vertex, edge;

//     cout << "Enter number of vertices and edges: ";
//     cin >> vertex >> edge;

//     // Adjacency List
//     vector<vector<int>> adjList(vertex);

//     cout << "\nEnter each edge in the format:\n";
//     cout << "Source Destination\n\n";

//     for (int i = 0; i < edge; i++)
//     {
//         int u, v;
//         cin >> u >> v;

//         // Undirected Graph
//         adjList[u].push_back(v);
//         adjList[v].push_back(u);
//     }

//     cout << "\nAdjacency List:\n\n";

//     for (int i = 0; i < vertex; i++)
//     {
//         cout << i << " -> ";

//         for (int neighbour : adjList[i])
//         {
//             cout << neighbour << " ";
//         }

//         cout << endl;
//     }

//     return 0;
// }

// / Undirected + weighted Graph


// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     int vertex, edge;

//     cout << "Enter number of vertices and edges: ";
//     cin >> vertex >> edge;

//     // Adjacency List
//     vector<vector<pair<int, int>>> adjList(vertex);

//     cout << "\nEnter each edge in the format:\n";
//     cout << "Source Destination Weight\n\n";

//     for (int i = 0; i < edge; i++)
//     {
//         int u, v, w;
//         cin >> u >> v >> w;

//         // Undirected Graph
//         adjList[u].push_back({v, w});
//         adjList[v].push_back({u, w});
//     }

//     cout << "\nAdjacency List:\n\n";

//     for (int i = 0; i < vertex; i++)
//     {
//         cout << i << " -> ";

//         for (auto neighbour : adjList[i])
//         {
//             cout << "(" << neighbour.first << ", "
//                  << neighbour.second << ") ";
//         }

//         cout << endl;
//     }

//     return 0;
// }


// // directed + unWeighted Graph

// // Directed + Unweighted Graph
// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     int vertex, edge;

//     cout << "Enter number of vertices and edges: ";
//     cin >> vertex >> edge;

//     // Adjacency List
//     vector<vector<int>> adjList(vertex);

//     cout << "\nEnter each edge in the format:\n";
//     cout << "Source Destination\n\n";

//     for (int i = 0; i < edge; i++)
//     {
//         int u, v;
//         cin >> u >> v;

//         // Directed Graph
//         adjList[u].push_back(v);
//     }

//     cout << "\nAdjacency List:\n\n";

//     for (int i = 0; i < vertex; i++)
//     {
//         cout << i << " -> ";

//         for (int neighbour : adjList[i])
//         {
//             cout << neighbour << " ";
//         }

//         cout << endl;
//     }

//     return 0;
// }

// Directed + Weighted Graph
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int vertex, edge;

    cout << "Enter number of vertices and edges: ";
    cin >> vertex >> edge;

    // Adjacency List
    vector<vector<pair<int, int>>> adjList(vertex);

    cout << "\nEnter each edge in the format:\n";
    cout << "Source Destination Weight\n\n";

    for (int i = 0; i < edge; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;

        // Directed Graph
        adjList[u].push_back({v, w});
    }

    cout << "\nAdjacency List:\n\n";

    for (int i = 0; i < vertex; i++)
    {
        cout << i << " -> ";

        for (auto neighbour : adjList[i])
        {
            cout << "("
                 << neighbour.first
                 << ", "
                 << neighbour.second
                 << ") ";
        }

        cout << endl;
    }

    return 0;
}