#include<iostream>
using namespace std;
class node{
public:
    int val;
    node* next; // agle wale ka address store hoga
    node* prev; // pichle wale ka address store hoga
    node(int val){
        this->val = val;
        next = prev = NULL;
    }
};

void print(node* head){
    node* temp = head;
    while(temp){ // temp!= null
        cout<<temp->val<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
void printRev(node* tail){
    node* temp = tail;
    while(temp){ // temp!= null
        cout<<temp->val<<" ";
        temp = temp->prev;
    }
    cout<<endl;
}
int main(){
   node* a = new node(10);
   node* b = new node(20);
   node* c = new node(30);
   node* d = new node(40);

   a->next = b; 
   b->next = c;
   c->next = d;      

   b->prev = a;
   c->prev = b;
   d->prev = c;

   print(a);
   printRev(d);
}

