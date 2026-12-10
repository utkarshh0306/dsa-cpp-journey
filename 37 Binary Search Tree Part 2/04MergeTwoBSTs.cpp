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

 void getInorder(Node* root , vector<int> &arr){
    if(root == NULL){
        return ;
    }
    
    getInorder(root->left, arr);
    arr.push_back(root->data);
    getInorder(root->right, arr);

    
}

Node* merged(Node* root1 , Node* root2){
    vector<int> nodes1;
    vector<int> nodes2;
    vector<int> merge;

    getInorder(root1 , nodes1);
    getInorder(root2 , nodes2);

    int i=0 , j=0;
    while(i<nodes1.size() && j<nodes2.size()){
        if(nodes1[i]<nodes2[j]){
            merge.push_back(nodes1[i++]);
        }else{
            merge.push_back(nodes2[j++]);
        }
    }

    while(i<nodes1.size()){
        merge.push_back(nodes1[i++]);
    }

    while(j<nodes2.size()){
        merge.push_back(nodes2[j++]);
    }

     return balancedtree(merge , 0 , merge.size()-1);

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
    Node* root1 = new Node(2);
    root1->left = new Node(1);
    root1->right = new Node(4);

    Node* root2 = new Node(9);
    root2->left = new Node(3);
    root2->right = new Node(12);


    Node* root = merged(root1 , root2);

    preorder(root);
    return 0;
}