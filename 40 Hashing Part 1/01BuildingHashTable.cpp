#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Node{
    public:
    string key;
    int value;
    Node* next;

    Node(string key , int value){
        this->key = key;
        this->value = value;
        next = NULL;
    }

    ~Node(){
        if(next != NULL){
            delete next;
        }
    }
};

class HashTable{
    int totalSize;
    int currSize;
    Node** table;

    int hashFunction(string key){
        int idx =0;

        for(int i=0 ; i<key.size() ; i++){
            idx = idx + (key[i]*key[i])%totalSize;
        }

        return idx%totalSize;
    }

    void rehash(){
        Node** oldtable = table;
        int oldTotalSize = totalSize;

        totalSize = 2*totalSize;
        currSize = 0;

        table = new Node*[totalSize];

        for(int i=0 ; i<totalSize ; i++){
            table[i] = NULL;
        }

        for(int i=0 ; i<oldTotalSize ; i++){
            Node* temp = oldtable[i];
            while(temp != NULL){
                insert(temp->key , temp->value);
                temp = temp->next;
            }

            if(oldtable[i] == NULL){
                delete oldtable[i];
            }
        }

        delete[] oldtable;
    }

    public:

    HashTable(int totalSize){//constructor
        this->totalSize = totalSize;
        currSize = 0;
        table = new Node*[totalSize];

        for(int i=0 ; i<totalSize ; i++){
            table[i] = NULL;
        }
    }

    void insert(string key , int value){
        int idx = hashFunction(key);

        Node* newNode = new Node(key , value);
         

        newNode->next = table[idx];
        table[idx] = newNode;

        currSize++;

        double lambda = currSize / (double)totalSize;

        if(lambda>1){
            rehash();
        }
    }

    int search(string key){
        int idx = hashFunction(key);

        Node* temp = table[idx];
        while(temp != NULL){
            if(temp->key == key){
                return temp->value;
            }
            temp = temp->next;
        }
        return -1;
    }

    void remove(string key){
        int idx = hashFunction(key);

        Node* temp = table[idx];
        Node* prev = NULL;

        while(temp != NULL){
            if(temp->key == key){
                if(prev == NULL){
                    table[idx] = temp->next;
                }else{
                    prev->next = temp->next;
                }
                temp->next = NULL;
                delete temp;

                currSize--;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
    }
};

int main(){
    HashTable ht(5);

    ht.insert("india",150);
    ht.insert("china",150);
    ht.insert("nepal",10);
    ht.insert("uk",50);
    ht.insert("us",40);

    cout<<ht.search("india")<<endl;
    ht.remove("uk");
    cout<<ht.search("uk")<<endl;

    return 0;
}