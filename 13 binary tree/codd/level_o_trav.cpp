#include<iostream>
#include<vector>
#include<queue>
using namespace std;

class Node
{
public:
    int data;
    Node *left,*right;

    Node(int value)
    {
        data=value;
        left=right=NULL;
    }
};

Node* BinaryTree()
{
    int x;
    cin>>x;

    if(x==-1)
        return NULL;

    Node* temp=new Node(x);

    cout<<"Enter the left child of "<<x<<" : ";
    temp->left=BinaryTree();

    cout<<"Enter the right child of "<<x<<" : ";
    temp->right=BinaryTree();

    return temp;
}

vector<int> LevelOrder(Node *root)
{
    queue<Node*> q;
    q.push(root);

    vector<int> ans;

    while(!q.empty())
    {
        Node *temp=q.front();
        q.pop();

        ans.push_back(temp->data);

        if(temp->left)
            q.push(temp->left);

        if(temp->right)
            q.push(temp->right);
    }

    return ans;
}

int main()
{
    cout<<"Enter the root node : ";

    Node *root=BinaryTree();

    vector<int> result=LevelOrder(root);

    cout<<"\nLevel Order : ";

    for(int i=0;i<result.size();i++)
    {
        cout<<result[i]<<" ";
    }

    return 0;
}