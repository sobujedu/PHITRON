#include<bits/stdc++.h>
using namespace std;
vector<int>v;
class Node
{
    public:
        int val;
        Node* left;
        Node* right;
    Node(int val)
    {
        this-> val = val;
        this -> left = NULL;
        this->  right = NULL;
    }
};
Node* input_tree()
{
    int val;
    cin >> val;
    Node* root ;
    if(val == -1) root = NULL;
    else root = new Node(val);

    queue<Node*>q;
    if(root != NULL) q.push(root);

    while(!q.empty())
    {
        Node* p = q.front();
        q.pop();

        int l,r;
        cin >> l >> r;

        Node* myLeft,*myRight;

        if( l == -1) myLeft = NULL;
        else myLeft = new Node(l);

        if(r == -1) myRight = NULL;
        else myRight = new Node(r);

        p->left  = myLeft;
        p->right = myRight;

        if(p->left)
            q.push(myLeft);
        if(p->right)
            q.push(myRight);
    }
    return root;
}
int maximum_height(Node* root)
{
    if(root==NULL)
      return 0;
    if(root->left == NULL && root->right==NULL)
      return 0;
    int l = maximum_height(root->left);
    int r = maximum_height(root->right);
    return max(l,r) + 1;
}
void print_level_nodes(Node* root,int x)
{
    if(root==NULL)
      return;

    queue<pair<Node*,int>> q;
    q.push({root,0});

    bool found = false;

    while(!q.empty())
    {
        Node *f = q.front().first;
        int level = q.front().second;
        q.pop();

        if(level == x)
        {
            cout << f->val << " ";
            found = true;
        }

        if(f->left)
          q.push({f->left, level+1});

        if(f->right)
          q.push({f->right, level+1});
    }
    if(!found)
        cout << "Invalid";
}

int main()
{
    Node* root = input_tree();
    int x;
    cin >> x;

    print_level_nodes(root,x);
    return 0;
}
