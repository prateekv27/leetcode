#include <iostream>
#include <queue>;
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;

    Node(int val)
    {
        data = val;

        this->left = NULL;
        this->right = NULL;
    }
};
Node *buildtree(Node *root)
{
    cout << "enter for root data" << endl;
    int data;
    cin >> data;
    root = new Node(data);
    if (data == -1)
    {
        return NULL;
    }
    cout << "enter left data" << endl;

    root->left = buildtree(root->left);
    cout << "enter right data" << endl;
    root->right = buildtree(root->right);
    return root;
}

void Levelorder(Node*root){
    queue<Node*> q;
    q.push(root);
    q.push(nullptr);

    while(!q.empty()){
        Node* temp = q.front();
        q.pop();

        if(temp==NULL){
            cout<<endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
            cout<<temp->data<< " ";
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
        }
    }

}


int main()
{
    Node *root = NULL;
    root = buildtree(root);
    Levelorder(root);
    return 0;
}

//3 7 10 -1 12 -1 -1 11 13 -1 14 -1 -1 -1 -1