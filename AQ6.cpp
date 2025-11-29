#include<iostream>
using namespace std;
#define max 1000
class node{
public:
    int data;
    node* left;
    node* right;
    node(int val){
        data=val;
        left=right=nullptr;
    }
};
bool hashtable[max]={false};
bool contains_duplicates(node* root){
    if (root==nullptr){
        return false;
    }
    if (hashtable[root->data]){
        return true;
    }
    hashtable[root->data] = true;
    return contains_duplicates(root->left) || contains_duplicates(root->right);
}
int main() {
    node* root = new node(1);
    root->left = new node(2);
    root->right = new node(3);
    root->left->left = new node(4);
    root->left->right = new node(2); // duplicate
    cout << (contains_duplicates(root) ? "Duplicates Found" : "No Duplicates");
}