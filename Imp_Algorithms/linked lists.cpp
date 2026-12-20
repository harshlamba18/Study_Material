#include <iostream>
using namespace std;
class node{
    public:
    int data;
    node* next;
    node(int value){
        data=value;
        next=NULL;
    }
};
class list{
    public:
    node* head;
    node* tail;
    list(){
        head = tail= NULL;
    }
    void push_front(int value){
        node* new_node=new node(value);
        if(head==NULL){
            head=new_node;
            tail=new_node;
            return;
        }
        else{
            new_node->next=head;
            head=new_node;
            return;

        }
    }
    void push_back(int value){
        node* new_node=new node(value);
        if(head!=NULL){
        tail->next=new_node;
        tail=new_node;
        }
        else{
            head=tail=new_node;
        }
    }
    void pop_front(){
        if(head==NULL){
            cout<<"No element in list"<<endl;
        }
        else{
            node* temp=head;
            head=head->next;
            temp->next=NULL;
            delete temp;
        }
    }
    void pop_back(){
        if(head==NULL){
            cout<<"No element in list"<<endl;
        }
        else{
            node* prev=head;
            while(prev->next!=tail){
                prev=prev->next;
            }
            prev->next=NULL;
            delete tail;
            tail=prev;
        }
    }
    void insert(int value,int pos){
        if(pos==1){
            push_front(value);
            return;
        }
        node* temp=head;
            for(int i=1;i<pos-1;i++){
                if(temp->next==NULL){
                cout<<"This position is not in list."<<endl;
                return;
                }
                temp=temp->next;
            }
            if(temp->next==NULL){
                push_back(value);
                return; 
            }
            node* new_node=new node(value);
            node* front;
            front=temp->next;
            temp->next=NULL;
            temp->next=new_node;
            new_node->next=front;
    }
    void print_ll(){
        node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<" ";
            temp=temp->next;
        }
    }

    
};
    int main(){
        list ll;
        ll.pop_back();
        ll.pop_front();
        ll.push_back(1);
        ll.push_front(3);
        ll.push_front(2);
        ll.push_back(4);
        ll.pop_front();
        ll.pop_back();
        ll.push_front(0);
        ll.push_back(5);
        ll.insert(6,2);
        ll.insert(7,1);
        ll.insert(8,7);
        ll.insert(9,9);
        ll.print_ll();
        return 0;
    }


