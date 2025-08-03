#include<bits/stdc++.h>
using namespace std;
int main(){
    list<int> l={53,44,222,75,10,44,20,86,30,40,44,50};
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    // delete value 
    cout<<" Delete Value of = 40 "<<endl;
    l.remove(40);
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    // sorting list 
    // sorting assending order
    l.sort();
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    // sorting desending order 
    l.sort(greater<int>());
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    //Delete Duplicate value of list
    // it work order list
    l.unique();
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;

    // reverse list
    l.reverse();
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    return 0;
}