// Undirected + Unweighted (Adjacency Matrix)
// #include <iostream>
// #include <vector>

// using namespace std;
// int main(){
//     int vertex, edge;
//     cin >> vertex >> edge;
//     vector<vector<int>> adjMat(vertex, vector<int>(vertex, 0));
//     for(int i = 0; i < edge; i++){
//         int u, v;
//         cin >> u >> v;
//         adjMat[u][v] = 1;
//         adjMat[v][u] = 1;
//     }
//     for(int i = 0; i < vertex; i++){
//         for(int j = 0; j < vertex; j++){
//             cout << adjMat[i][j] << " ";
//         }
//         cout << endl;
//     }
// }

// Undirected + weighted (Adjacency Matrix)

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     int vertex, edge;

//     cout << "Enter number of vertices and edges: ";
//     cin >> vertex >> edge;

//     // Adjacency Matrix
//     vector<vector<int>> adjMat(vertex, vector<int>(vertex, 0));

//     cout << "\nEnter each edge in the format:\n";
//     cout << "Source Destination Weight\n\n";

//     for (int i = 0; i < edge; i++)
//     {
//         int u, v, w;
//         cin >> u >> v >> w;

//         // Undirected Graph
//         adjMat[u][v] = w;
//         adjMat[v][u] = w;
//     }

//     cout << "\nAdjacency Matrix:\n\n";

//     for (int i = 0; i < vertex; i++)
//     {
//         for (int j = 0; j < vertex; j++)
//         {
//             cout << adjMat[i][j] << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }

// // Directed + Unweighted (Adjacency Matrix)

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     int vertex, edge;

//     cout << "Enter number of vertices and edges: ";
//     cin >> vertex >> edge;

//     // Adjacency Matrix
//     vector<vector<int>> adjMat(vertex, vector<int>(vertex, 0));

//     cout << "\nEnter each edge in the format:\n";
//     cout << "Source Destination\n\n";

//     for (int i = 0; i < edge; i++)
//     {
//         int u, v;
//         cin >> u >> v;

//         // Directed Graph
//         adjMat[u][v] = 1;
//     }

//     cout << "\nAdjacency Matrix:\n\n";

//     for (int i = 0; i < vertex; i++)
//     {
//         for (int j = 0; j < vertex; j++)
//         {
//             cout << adjMat[i][j] << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }

// Directed + weighted

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int vertex, edge;

    cout << "Enter number of vertices and edges: ";
    cin >> vertex >> edge;

    // Adjacency Matrix
    vector<vector<int>> adjMat(vertex, vector<int>(vertex, 0));

    cout << "\nEnter each edge in the format:\n";
    cout << "Source Destination Weight\n\n";

    for (int i = 0; i < edge; i++)
    {
        int u, v, w;
        cin >> u >> v >> w;

        // Directed Graph
        adjMat[u][v] = w;
    }

    cout << "\nAdjacency Matrix:\n\n";

    for (int i = 0; i < vertex; i++)
    {
        for (int j = 0; j < vertex; j++)
        {
            cout << adjMat[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}