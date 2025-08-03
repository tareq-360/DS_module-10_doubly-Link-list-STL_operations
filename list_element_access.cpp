#include<bits/stdc++.h>
using namespace std;
int main(){
    list<int> l= {10,20,30,40,50};
    //access first element of list
    cout<<l.front()<<endl;
    //access last element of list
    cout<<l.back()<<endl;
    //access any element of list 
    cout<<*next(l.begin(),2)<<endl;

    
    return 0;
}