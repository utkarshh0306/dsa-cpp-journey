#include<iostream>
using namespace std;

class Node{
    public:

    int data ;
    Node* left;
    Node* right;

    Node(int value){
        this->data = value;
        left = right = NULL;
    }
};

Node* balancedtree(int arr[] , int st , int end){
    if(st > end){
        return NULL;
    }

    int mid = st + (end - st)/2;
    Node* curr = new Node(arr[mid]);

    curr->left = balancedtree(arr , st , mid-1);
    curr->right = balancedtree(arr , mid+1 , end);

    return curr;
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
    int arr[7]={3,4,5,6,7,8,9};

    Node* root = balancedtree(arr , 0 , 6);

    preorder(root);

    return 0;
}
