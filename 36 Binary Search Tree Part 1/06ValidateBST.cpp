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

bool validHelper(Node* root , Node* min , Node* max){
    if(root == NULL){
        return true;
    }

    if(min != NULL && root->data < min->data ){
        return false;
    }
    if(max != NULL && root->data > max->data){
        return false;
    }

    return validHelper(root->left , min , root) && validHelper(root->right , root , max);
}

bool validBST(Node* root){
    return validHelper(root , NULL , NULL);
}

int main(){
    // int arr[6] = {5,11,3,4,2,7};
    // int n=6;

    // Node* root = buildBST(arr , n);
    Node* root = new Node(5);

    root->left = new Node(3);
    root->right = new Node(8);

    root->right->left = new Node(4);

    cout<<validBST(root);


    return 0;
}