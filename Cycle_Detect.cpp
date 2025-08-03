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
int main(){
    Node* head =new Node(10);
    Node* a =new Node(10);
    Node* b =new Node(10);
    Node* c =new Node(10);
    Node* tail =new Node(10);


    head->next=a;
    a->next=b;
    b->next=c;
    c->next=tail;

    Node* slow=head;
    Node* Fast=head;
    bool flag=false;
    while(Fast !=NULL && Fast->next !=NULL){
        slow=slow->next;
        Fast=Fast->next->next;
        if(slow==Fast){
            flag=true;
            break;
        }
    }
    if(flag==true){
        cout<<"Cycle Detect"<<endl;
    }
    else{
        cout<<"No Cycle "<<endl;
    }
    return 0;
}