//multimap in c++
//syntax:::: multimap<t1,t2>obj 
//multimap is association container that contains a sorted list of key value pair
//while prmiiting entries with the same key 
//stores key value pair in sorted order on the basis of key 
//syntax::: std::multimap<char.int,std::geater<>>Multimapl
// data structure used in multimap is not defined by standard ,but red black tress us assumed by most of the people
//lookup :count ,find,contains,equal,range,lower_bound, upper_bound 
// no at( ) ot [] operator
#include<iostream>
#include<vector>
#include<map>
 using namespace std;
  int main(){
    std::multimap<char,int>Multimap;
    Multimap.insert(make_pair('a',1));
    Multimap.insert(make_pair('a',2));
    Multimap.insert(make_pair('a',3));
    Multimap.insert(make_pair('b',4));
    Multimap.insert(make_pair('b',5));
    Multimap.insert(make_pair('b',6));

    //iterate over multimap
    for(auto & elm:Multimap){
        cout<<elm.first<<" "<<elm.second<<endl;
    }

      
    //get all the pairs of  given key
    auto range =Multimap.equal_range('a');
    for(auto it=range.first;it!=range.second;++it){
        cout<<it->first<<" "<<it->second<<endl;
    }
    return 0;
  }

  
