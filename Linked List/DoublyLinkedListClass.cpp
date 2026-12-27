#include<iostream>
using namespace std;
class node{ // user defined data type
public:
    int val;
    node* next; // it is considerd as the nexts address
    node* prev; // it is considerd as the previous address
    node(int val){
        this->val = val;
        prev = next = NULL;
    }
};

class MyDoublyLinkedList{ // user defined data structure
private:
    node* head;
    node* tail;
    int length;
public: 
    MyDoublyLinkedList(){
        head = tail = NULL;
        length = 0;
    }
    void insertAtTail(int val){
         node* n = new node(val);
         if(length ==0) head = tail = n;
         else{
         tail->next = n;
         n->prev = tail; // extra
         tail = n;
         }
         length++;
    }
    void insertAtHead(int val){
         node* n = new node(val);
         if(length ==0) head = tail = n;
         else{
         n->next = head;
         head->prev = n;
         head = n;
         }
         length++;
    }
    void insert(int idx,int val){
         node* n = new node(val);
         
         length++;
    }
     void remove(int idx,int val){ 
         
         length--;
    }
    void removeAttail(int val){
         if(length ==0) {
            cout<<"List is empty"<<endl;
            return;
         }
         tail = tail->prev;
         tail->next = NULL;
         length--;

    }
    void removeAtHead(int val){
         if(length ==0){
            cout<<"List is empty"<<endl;
            return;
         }
         head = head->next;
         head->prev = NULL;
         length--;
    }
    void display(){
        node* temp = head;
        while(temp){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }
    void displayRev(){
        node* temp = tail;
        while(temp){
            cout<<temp->val<<" ";
            temp = temp->prev;
        }
        cout<<endl;
    }
    int size(){
        return length;
    }
};


int main(){
    MyDoublyLinkedList list;
    list.insertAtTail(10);
    list.insertAtTail(20);
    list.insertAtTail(30);
    list.insertAtHead(40);
    list.display();
}