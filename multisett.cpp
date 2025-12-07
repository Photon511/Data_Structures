//Topic :: std:: multiset in cpp 
  

//syntax :: std:: multiset <t> objectname;
//1.std:: multiset is an associative container that contains a sorted set od duplicate objectz objects of type key 
//2. it is usually implemented using red black tree 
//3.insertion, removal ,search, have logirithmic complexity 
// 4 if we want to store user defined date type in multiset then we will have to provide compare funcions so that multiset can store then in sorted order 
// we can pass the order of sorting while constructing set object
 
//multiset is similar to set except it can have multiple elements with same value;



#include<iostream>
#include<set>
#include<string>
#include<functional>
using namespace std;
 int main (){
    std::multiset<int> Multiset={5,4,2,1,3,4,1,4,};
    Multiset.insert(20);
    for(const auto &e: Multiset ){
        cout<<e<<endl;
    }
    return 0;
 }

