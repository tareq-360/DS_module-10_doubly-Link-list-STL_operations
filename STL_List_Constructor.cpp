#include<bits/stdc++.h>
using namespace std;
int main(){
    //List Create 
    list<int> l;
    cout<<l.size()<<endl;
    //List initialization 
    list<int> l2(10,5);
    cout<<l2.size()<<endl;
    //Normal printing list
    for(auto it=l2.begin();it != l2.end();it++){
        cout<<*it<<" ";
    }
    cout<<endl;
    // using range base for loop for printing
    for(int val : l2){
        cout<<val<<" ";
    }
    cout<<endl;
    //array insert at list
    int a[]={10,20,30};
    list<int> l_3(a,a+3);
    for(int val: l_3){
        cout<<val<<" ";
    }
    cout<<endl;
    // vector insert at list
    vector<int> v={50,60,70};
    list<int> l_4(v.begin(),v.end());
    for(int val: l_4){
        cout<<val<<" ";
    }
    cout<<endl;
    list<int> l_5(l_3);
    for(int val: l_5){
        cout<<val<<" ";
    }
    return 0;
}