#include<iostream>
#include<queue>
using namespace std;

class Node
{
public:
    int data;
    Node *left, *right;

    Node(int value)
    {
        data = value;
        left = right = NULL;
    }
};

int main()
{
    int x;
    cout << "Enter Root Value: ";
    cin >> x;

    Node* root = new Node(x);

    queue<Node*> q;
    q.push(root);

    while(!q.empty())
    {
        Node* temp = q.front();
        q.pop();

        int first, second;

        cout << "Enter Left Child of "
             << temp->data
             << " (-1 for NULL): ";
        cin >> first;

        if(first != -1)
        {
            temp->left = new Node(first);
            q.push(temp->left);
        }

        cout << "Enter Right Child of "
             << temp->data
             << " (-1 for NULL): ";
        cin >> second;

        if(second != -1)
        {
            temp->right = new Node(second);
            q.push(temp->right);
        }
    }

    cout << "\nBinary Tree Created Successfully";

    return 0;
}

// #include<iostream>
// #include<queue>
// using namespace std;

// class Node
// {
// public:
//     int data;
//     Node *left, *right;

//     Node(int value)
//     {
//         data = value;
//         left = right = NULL;
//     }
// };

// Node* createTree()
// {
//     int x;
//     cout << "Enter Root Value: ";
//     cin >> x;

//     Node* root = new Node(x);

//     queue<Node*> q;
//     q.push(root);

//     while(!q.empty())
//     {
//         Node* temp = q.front();
//         q.pop();

//         int leftData;
//         cout << "Enter Left Child of "
//              << temp->data;
//             //  << " (-1 for NULL): ";
//         cin >> leftData;

//         if(leftData != -1)
//         {
//             temp->left = new Node(leftData);
//             q.push(temp->left);
//         }

//         int rightData;
//         cout << "Enter Right Child of "
//              << temp->data;
//             //  << " (-1 for NULL): ";
//         cin >> rightData;

//         if(rightData != -1)
//         {
//             temp->right = new Node(rightData);
//             q.push(temp->right);
//         }
//     }

//     return root;
// }

// int main()
// {
//     Node* rhj = createTree();

//     cout << "\nTree Created Successfully";

//     return 0;
// }