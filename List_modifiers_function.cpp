#include<bits/stdc++.h>
using namespace std;
int main(){
    list<int> l={10,20,30,40};
    cout<<"List l "<<endl;
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    // assign list
    list<int> l_2=l;
    cout<<"Assign List = l"<<endl;
    for(int val: l_2){
        cout<<val<<" ";
    }
    cout<<endl;
    // push function 
    // insert a value in first indx
    l_2.push_front(100);
    cout<<"Push Front = 100"<<endl;
    for(int val: l_2){
        cout<<val<<" ";
    }
    cout<<endl;
    // insert a value in last indx
    l_2.push_back(500);
    cout<<"Push Back = 500"<<endl;
    for(int val: l_2){
        cout<<val<<" ";
    }
    cout<<endl;
    // delete first index value
    l_2.pop_front();
    cout<<"Delete Front =100 "<<endl;
    for(int val: l_2){
        cout<<val<<" ";
    }
    cout<<endl;
    // delete last index value
    l_2.pop_back();
    cout<<"Delete Back = 500"<<endl;
    for(int val: l_2){
        cout<<val<<" ";
    }
    cout<<endl;

    // access index in list
    int indx= *next(l_2.begin(),2);
    cout<<"Access in any index in a list"<<endl;
    cout<<indx<<endl;

    // insert at any position in a list 
    //multiple value
    cout<<"Insert at list multuple value 3 indx= list"<<endl;
    l.insert(next(l.begin(),3),l_2.begin(),l_2.end());
    for(int val: l){
        cout<<val<<" ";
    }
    cout<<endl;
    //insert at any position a single value
    cout<<"Insert single Value 2 indx =4000"<<endl;
    l_2.insert(next(l_2.begin(),2),4000);

    for(int val: l_2){
        cout<<val<<" ";
    }
    cout<<endl;

    //Delete at any position 
    // single value delete
    cout<<"delete at 2 no index value"<<endl;
    l_2.erase(next(l_2.begin(),2));
    for(int val: l_2){
        cout<<val<<" ";

    }
    cout<<endl;
    // delete multipole value 
    cout<<"delete at 1 no indx to 3 no index"<<endl;
    l_2.erase(next(l_2.begin(),0),(next(l_2.begin(),3)));
    for(int val: l_2){
        cout<<val<<" ";
    }
    cout<<endl;
    // replace specific value
    cout<<"Full List"<<endl;
    list<int> l_3={100,200,300,400,500};
    for(int val: l_3){
        cout<<val<<" ";
    }
    cout<<endl;
    cout<<" Replace 300 to 600"<<endl;
    replace(l_3.begin(),l_3.end(),300,600);
    for(int val: l_3){
        cout<<val<<" ";
    }
    cout<<endl;

    // find function 
    cout<<" find 499 in list"<<endl;
    auto it=find(l_3.begin(),l_3.end(),499);
    if(it==l_3.end()){
        cout<<"The Value is Not Found in The List"<<endl;
    }
    else{
        cout<<"The Value is Found in List"<<endl;
    }
    return 0;
}