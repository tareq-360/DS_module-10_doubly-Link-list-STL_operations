#include<bits/stdc++.h>
using namespace std;
int main(){
    //list initialization
    list<int> l={20,30,49,33};
    //printing list size
    cout<<l.size()<<endl;
    // how may element store in list for this machine 
    cout<<l.max_size()<<endl;
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    //resize the list
    l.resize(7); 
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    // check the list is empty or not 
    // this function return boolean ( true or false)
    if(l.empty()){
        cout<<"No Element Here "<<endl;
    }
    else{
        cout<<l.size()<<" Element Here"<<endl;
    }
    // clear list 
    l.clear();
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    return 0;
}