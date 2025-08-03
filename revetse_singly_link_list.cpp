#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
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
    tail=newnode;
}
void geting_input(Node* &head, Node* &tail){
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
void reverse_link_list(Node* &head,Node* &tail, Node* tmp){
    //Node* tmp=head;
    if(tmp->next==NULL){
        head=tmp;
        return;
    }
    reverse_link_list(head,tail,tmp->next);
    tmp->next->next=tmp;
    tmp->next=NULL;
    tail=tmp;
}
int main(){
    Node* head=NULL;
    Node* tail=NULL;

    geting_input(head,tail);
    printing_link_list(head);
    cout<<head->val<<endl;
    reverse_link_list(head,tail,head);
    printing_link_list(head);
    cout<<head->val<<endl;
    cout<<tail->val<<endl;
    return 0;
}