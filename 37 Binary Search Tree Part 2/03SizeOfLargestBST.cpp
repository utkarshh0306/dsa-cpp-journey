#include<iostream>
#include<climits>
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

class info{
    public:
    bool isBST;
    int min;
    int max;
    int size;

    info(bool isBST , int min , int max , int size){
        this->isBST = isBST;
        this->min = min;
        this->max = max;
        this->size = size;
    }
};

static int maxSize = 0;

info* largestBST(Node* root){

    if(root == NULL){
        return new info(true , INT_MAX , INT_MIN , 0);
    }

    info* leftInfo = largestBST(root->left);
    info* rightInfo = largestBST(root->right);

    int currMin = min(root->data , min(leftInfo->min , rightInfo->min));
    int currMax = max(root->data , max(leftInfo->max , rightInfo->max));
    int currSize = leftInfo->size + rightInfo->size + 1;
    maxSize = max(currSize , maxSize);

    if((leftInfo->isBST && rightInfo->isBST)
        && (root->data > leftInfo->max)
        && (root->data < rightInfo->min)){
            return new info(true , currMin , currMax , currSize);
        }

        return new info(false , currMin , currMax , 0);


}


int main(){
    Node* root = new Node(50); 
    root-> left = new Node(30); 
    root->left->left = new Node(5); 
    root->left->right = new Node (20); 
    root->right = new Node (60); 
    root->right->left = new Node (45); 
    root->right->right = new Node (70); 
    root->right->right->left = new Node (65); 
    root->right->right->right = new Node (80);

    largestBST(root);
    cout<<"max size is : ";
    cout<<maxSize;

    return 0;
}