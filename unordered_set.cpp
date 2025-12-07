//Topic :: std:: unordered set 
// Notes :: std:: unorder_set 
//unorder set is a associative container that contains set od unique objcts 
// search ,insertions ,and removal have average constant -time complexity 
// internally ,the elements are organised into buckets 
// it uses hashing to insert elements into buckets 
//this allows fast access to individual elements ,since once a hash is computed 
// it refers to the exact bucket the element is placed into 
// why unordered set ?
// a maintain a collection of unique items with fst insertion and removal 
 


//program
#include<iostream>
#include<unordered_set>
using namespace std;
 int main (){
    std:: unordered_set<int> uset={4,2,3,5,1,8,9};
    auto search = uset.find(2);
    if (search!=uset.end()){
        std::cout<<"found"<<(*search)<<'\n';

    }
    else {
        std::cout<<"not found\n";

    }
    for(auto& elm: uset){
        std::cout<<elm<<" ";
    }
    cout<<endl;

    return 0;
 }