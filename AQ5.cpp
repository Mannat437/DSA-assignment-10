#include<iostream>
using namespace std;
#define max 1000

class node{
public:
    int data;
    node* next;
    node(int val){
        data=val;
        next=nullptr;
    }
};

int get_hash_index(node* p){
    return ((unsigned long)p)%max;
}

bool detect_loop(node * head){
    node* hashtable[max]={nullptr};
    node* temp=head;
    while(temp){
        int index=get_hash_index(temp);
        if (hashtable[index]==temp){
            return true;
        }
        hashtable[index]=temp;
        temp=temp->next;
    }
    return false;
}
int main() {
    node* head = new node(1);
    head->next = new node(2);
    head->next->next = new node(3);
    head->next->next->next = new node(4);

    head->next->next->next->next = head->next; 

    cout << (detect_loop(head) ? "true" : "false");
}