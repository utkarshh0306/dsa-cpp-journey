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

Node* insert(Node* root , int val){
    if(root == NULL){
        root = new Node(val);
        return root;
    }
    if(root -> data > val){
        root->left = insert(root->left , val);
    }
    else{
        root -> right = insert(root->right , val);
    }

    return root;
}

Node* buildBST(int arr[] , int n){
    Node* root = NULL;

    for(int i=0 ; i<n ; i++){
        root = insert(root , arr[i]);
    }

    return root;
}

void printPath(vector<int> path){
    for(int i=0 ; i<path.size() ; i++){
        cout<<path[i]<<",";
    }
    cout<<endl;
}

void pathHelper(Node* root , vector<int> &path){
    if(root == NULL){
        return;
    }

    path.push_back(root->data);
    if(root->left == NULL && root->right == NULL){
        printPath(path);
        path.pop_back();
        return;
    }

    pathHelper(root->left , path);
    pathHelper(root->right , path);

    path.pop_back();
}

void rootToLeaf(Node* root){
    vector<int> path;
    pathHelper(root , path);
}

int main(){
    int arr[6] = {5,1,3,4,2,7};
    int n=6;

    Node* root = buildBST(arr , n);

    rootToLeaf(root);

    return 0;
}