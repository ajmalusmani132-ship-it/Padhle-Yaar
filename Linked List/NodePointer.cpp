#include<iostream>
using namespace std;
class node{
public:
    int val;
    node* next; // it is considerd as the nexts address
    node(int val){
        this->val = val;
        next = NULL;
    }
};
void printRec(node* head){
    if(head==NULL) return;
    printRec(head->next);
    cout<<head->val<<" ";

}

void print(node* head){
    node* temp = head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp = temp->next;
    }
}
int main(){
    node* a = new node(7); // Head
    node* b = new node(0);
    node* c = new node(1);
    node* d = new node(8);
    node* e = new node(2);

    // attaching nodes
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

    printRec(a);
    
    cout<<a->val<<endl;
    cout<<a->next->val<<endl;
    cout<<a->next->next->val<<endl;
    cout<<a->next->next->next->val<<endl;
    cout<<a->next->next->next->next->val<<endl;

} 