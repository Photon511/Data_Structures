//std:: unordered multimap 
//unordered asssociative container that suports equivalent keys ( ca contain multiple copies of each key value)
//search , insertion, and removal have average const time compelxity 
//internally elements are assigned into buckets 
//this allows fast access to individual elements ,since ince a hash is computed it referes to the exact bucket the element is placed into////
//to maintain a collection of duplicates {key-value} pairs with fst insertion and removal
 


#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
std:: unordered_multimap<int,char>unm ={{5,'d'}};
unm.insert({1,'a'});
unm.insert(std::pair<int,char>(2,'b'));
unm.insert(std::make_pair(3,'c'));
unm.insert(std::make_pair(3,'c'));


for(auto & elm: unm){cout<<elm.first<<" "<<elm.second<<endl;}
 return 0;
}

