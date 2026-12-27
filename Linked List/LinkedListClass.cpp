#include<iostream>
using namespace std;
class node{
public:
    int val;
    node* next; // it is considerd as the nexts address
    node(int val){
        this->val = val;
    }
};
class mylinklist{
private:
    node* head;
    node* tail; 
    int length;
public:
    mylinklist(){
        head = tail = NULL;
        length = 0;
    }
     void display(){
      node* temp = head;
      while(temp!=NULL){
         cout<<temp->val<<" ";
         temp = temp->next;
    }
    cout<<endl;
    }
    void insertattail(int val){
        node* n = new node(val);
        if(length ==0) head = tail = n;
        else{
            tail->next = n;
            tail = n;
        }
       length++;
    }
     void insertathead(int val){
        node* n = new node(val);
        if(length ==0) head = tail = n;
        else{
            n->next = head;
            head = n;
        }
       length++;
     }
     void insert(int idx,int val){
        if(idx<0 || idx>length){
            cout<<"invalid index"<<endl;
            return; // neeche ki chalengi hi nhi phir
        }
        if(idx ==0){ // insert at head
            insertathead(val);
            return;
        }
        if(idx == length){
            insertattail(val);
            return;
        } 
        // actual code
        node* n = new node(val);
        node* temp = head;
        for(int i =0;i<=idx-1;i++){
           temp = temp->next;
        }
        n->next = temp->next;
        temp->next = n;
       length++;
     }
    int get(int idx){
         if(idx<0 || idx>=length){
            cout<<"invalid index"<<endl;
            return -1; // neeche ki chalengi hi nhi phir
        }
        node* temp = head;
        for(int i =0;i<=idx;i++){
            temp = temp->next;
        }
        return temp->val;

     }
    void removeathead(){
        if(length ==0) {
            cout<<"pagal wagal hai kya"<<endl;
        }
        node* tobedeleted = head;
        head = head->next;
        delete tobedeleted;
        length--;
     }
     void remove(int idx){
        if(idx<0 || idx>=length){
            cout<<"invalid index"<<endl;
            return; // neeche ki chalengi hi nhi phir
        }
        if(idx ==0){ // insert at head
            removeathead();
            return;
        }

        node* temp = head;
        for(int i =0;i<=idx-1;i++){
            temp = temp->next;
        }
        node* tobedeleted = temp->next;
        temp->next = temp->next->next;
        if(idx == length -1) tail = temp; //IMPORTANT
        delete tobedeleted;
        length--;
    }
     int size(){
        return length;  
     }
};
node* merge(node* a , node*b){
    node* dummy = new node(-1);
    node* i = a;
    node*j = b;
    node* k = dummy;
    while(i != NULL && j != NULL){
        if(i->val < j->val){
            k->next = i;
            i = i->next;
            
        }
        else{
            k->next = j;
            j = j->next;
        }
        k = k->next;
    }
    if(i == NULL) k->next = j;
    else k->next = i;
    return dummy->next;
}
int main(){
   mylinklist list;
   list.insertattail(10);
   list.insertattail(20);
   list.insertattail(30);
   list.display();
   list.removeathead();
   list.display();
   list.insertathead(40);
   list.display();
   //cout<<list.length<<endl; // error aagaya
   cout<<list.size()<<endl; 
}  