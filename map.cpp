 //dictionary example as the key and value pair aare dictonary type key--string and value --interger 
 //map in stl;;
 //suntax map<t1,t2>obj;
 //std:: map id assosiated containder that store elements in key-value pair
//where key--unique otherwise overides the previous value
//it is implemented using self balanced binary search tree (AVL/red black tree)
//it store key value pair in sorted order on the basis of key 
//std:: map i sgenrally used for dictinary type problems

#include<iostream>
#include<map>
#include<functional>
#include<vector>
using  namespace std;
int main(){
    std::map<string,int>Map;   // std::map<string,int,std::greater<string>>Map; this  is used to get the ap in descending order 
    Map["chotu"]=929739;
    Map["motu"]=983769;
    Map.insert(std::make_pair("Bot",22441));//this will also do the same 

      //loop through map
      for(auto &el1:Map){
        cout<<el1.first<<" "<<el1.second<<endl; //give the key-value pair in ascending order by default 

      }
      //access using [ ]operator 
      cout<<Map["chotu"]<<endl;
      Map["chotu"]=0;//this will change the value aas it gives the reference of the key value pair ,but we can never change the key once it is crated 
      cout<<Map["chotu"]<<endl;

 ////---------
 // we can also store a vector as value in every key 
   std::map<string ,vector<int> >Mapp;
   Mapp["rohit"].push_back(457625);
   Mapp["mohit"].push_back(967225);
   Mapp["sohit"].push_back(945795);
   Mapp["rohit"].push_back(957285);
   //loop
   for(auto &el1:Mapp){
    cout<<el1.first<<endl;//for  the key part 
   
   for(auto &el2: el1.second){  //value is vector type so seconf loopn to itrate the vector
    cout<<el2<<" ";
   }
   cout<<endl;
   }



    return 0;

}