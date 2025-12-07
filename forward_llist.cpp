//forward list in stl
//this is single linked list what we know from case
//why forward list why not single list ?
//we should use this class instead of traditional single linked list because ..--well tested 
//>>bunch of available functions
//few available operations 
//assign,front,empty,max_size,clear,insert_after,emplace_after,reverse,sort,merge,splice_after,unique,remove_if,resize;;


#include<iostream>
#include<forward_list>
using namespace std;
int main(){
    forward_list<int>list1={3,4,7,5,6,7,7};
    forward_list<int>list2={1,2,3,6,7};
    //list1.sort();
    //list2.sort();
   // list1.merge(list2);//if list unsorted this function just concatinates two list not merge
     
   
  // list1.splice_after(list1.begin(),list2);//add the entire list two atfer the first position in list1
  
  
  // list1.insert_after(list1.begin(),8);
 

 
 // list1.unique();  //removes duplicate elements who to adjacent to each other
 // list1.remove(7); //removes all the 7 presemnt in the list
  

 list1.remove_if([] (int n) {       //lambda functions for cpp
return n>4;   //this willl remove all the numbers fromm the list greater than 4;;;
 });

  for(auto & elm:list1){
        cout<<elm<<endl;
    }
  //  cout<<"size of  list2  "<<std::distance(list2.begin(),list2.end())<<endl;
   

   
    return 0;
}