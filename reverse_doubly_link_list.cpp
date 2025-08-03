#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
};
void insert_at_tail(Node* &head, Node* &tail, int val){
    Node* newnode= new Node(val);
    if(head==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next=newnode;
    newnode->prev=tail;
    tail=newnode;
}
void geting_input(Node* &head,Node* &tail){
    int val;
    while(1){
        cin>>val;
        if(val==-1){
            break;
        }
        insert_at_tail(head,tail,val);
    }
}
void printing_link_list(Node* &head){
    Node* tmp=head;
    while(tmp != NULL){
        cout<<tmp->val<<" ";
        tmp=tmp->next;
    }
    cout<<endl;
}
void forward_printing(Node* &tail){
    Node* tmp=tail;
    while(tmp != NULL){
        cout<<tmp->val<<" ";
        tmp=tmp->prev;
    }
    cout<<endl;
}
void reverse_link_list(Node* &head, Node* &tail){
    for(Node *i=head,*j=tail; i!=j && i->prev !=j; i=i->next,j=j->prev){
        swap(i->val,j->val);
    }
}
int main(){
    Node* head=NULL;
    Node* tail=NULL;
    geting_input(head,tail);
    printing_link_list(head);
    //forward_printing(tail);
    reverse_link_list(head,tail);
    printing_link_list(head);
    cout<<head->val<<endl;
    cout<<tail->val<<endl;
    return 0;
}