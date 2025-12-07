// topic :: set in cpp
//syntax :: std:: set<t> objectname;
 // 1. std:: set is an associative container that contains a sorted set of unique objects of type key 
 //2. it is usually implemented using red -black tree
 //3. tnsertion. removal , search have logirithmic complexity 
 //4. if we want to store user defined data type in set then we will have to provide compare function so that set can store then sorted order 
 // we can pas the order od sorting while constructing set objects'


 //it store  unique elements and they are sorted in sorted order order (a/d)

 #include<iostream>
 #include<set>
 #include<string>
 #include<functional>
 using namespace std;
 class person{
    public:
    float age;
    string name;
    //for solving the comparator issue 
    bool operator <(const person& rhs) const {return age<rhs.age;} //age is used as comparator here 
 };
  int main(){

   // set<int>Set ={1,2,3,4,5,6,7,4,3,5};
  //  for(const auto& e :Set){ //storing in sorted order and unique elements 
   //     cout<<e<<endl;


// set of the class person  person is new data type made combining premitive data types 
set<person>Sett ={{25,"rohan"} ,{22,"hitesh"}};
for(const auto& e: Sett){ //error as the compiler doesn't knnow how to compare the person data type in order to store the in ascending order 
    cout<<e.age <<" "<<e.name<<endl;
}

    



     return 0;

  }