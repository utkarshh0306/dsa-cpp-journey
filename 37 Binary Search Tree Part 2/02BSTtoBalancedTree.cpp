#include<iostream>
#include<vector>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(int value){
        this->data = value;
        left = right = NULL;
    }
};

Node* balancedtree(vector<int> &arr, int st , int end){
    if(st > end){
        return NULL;
    }

    int mid = st + (end - st)/2;
    Node* curr = new Node(arr[mid]);

    curr->left = balancedtree(arr , st , mid-1);
    curr->right = balancedtree(arr , mid+1 , end);

    return curr;
}

Node* getInorder(Node* root){
    if(root == NULL){
        return NULL;
    }
    vector<int> arr;
    getInorder(root->left);
    arr.push_back(root->data);
    getInorder(root->right);

    return balancedtree(arr , 0 , arr.size()-1);
}

void preorder(Node* root){
    if(root == NULL){
        return ;
    }

    cout<<root->data<<",";
    preorder(root->left);
    preorder(root->right);
}

int main(){
    Node* root = new Node(6);

    root -> left = new Node(5);
    root -> right = new Node(7);

    root -> left -> left = new Node(4);
    root -> right -> right = new Node(8);

    root -> left -> left -> left = new Node(3);
    root -> right -> right -> right = new Node(9);

        

    root = getInorder(root , arr);

    preorder(root);

    return 0;
}