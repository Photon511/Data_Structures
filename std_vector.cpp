#include<iostream>
#include<vector>
using namespace std;
int main(){
    //declaration 
     std::vector<int>arr1;
     std::vector<int>arr2 (5,20);
     std::vector<int>arr3={1,2,3,4,5};//initializer list 
     std::vector<int>arr4{1,2,3,4,5,6};//uniform initialization


    // accessing elements
    arr2[3]=10;
    arr2.at(3)=10;
    



    vector<int>vec;//this makes a new copy of this array with doubled size as the capacity of th curent array is reached 
    //vec.reserve(1000);   //this reserve an array of 1000 capacity no copy is made in this ,the array is only dobled in size if the capacity is reacher 
    for(int i=0;i<32;++i){
        cout<<"Size:"<<vec.size()<<" "<<"Capacity"<<vec.capacity()<<endl;
    }




    return 0;

}