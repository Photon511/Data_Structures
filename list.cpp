//list in stl;
 // this is double linke dlist what we knnow in c
 //seqquence container that allow non-contigiuous mem allocation
 //faster to other sequence (vector,f_list,deque) in terms of inssertion, remove, and moving elements in any position provided we have the iterator of the position 
 // well tested ,bunc of functions 
 // operatios --
 // assign,front,back,empty ,max_size,clear,insert,emplce ,push_back,pop_back,push_front,pop_front,reverse,sort,merge<splice,unique,remove,remove_if,resize ;;
 #include<iostream>
 #include<list>
 using namespace std;
 int main(){
    list<int>list1={5,4,3,6,7};
    list<int>list2={5,9,8,3,1};
    for(auto& elm:  list1){
        cout<<elm<<" ";
    } 
    cout<<endl;
     
    for(auto & elm:list2){
        cout<<elm<<" ";
    }
    cout<<endl;


    return 0;
 }