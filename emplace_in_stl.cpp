#include<iostream>
#include<set>
using namespace std;
//insert and emplace are supported by alll the contianer 
//emplace is used to construct object in place ,avoids unneccssary copy of objects 
//insert and emplace is equal for premitive data types but when we deal with heavy objects 
// we should use emlace if we can for effiecincy
//
class A{
    public:
    int x;
    A(int x=0):x{x} {cout<<"construct"<<endl;};//this class is to emplace or insert the data of our own other than premistive 
    A(const A& rhs) {x=rhs.x; cout<<"copy"<<endl;}
};
bool operator <(const A& lhs ,const A& rhs) { return lhs.x < rhs.x ;}//this is so that theset can compare the data type whaterer given
int main(){
set<A>Sett;
//A a(10);             //constructing object,,,construcor was called while constructiing the object 
//Sett.insert(a);      //then placing or inserting inside the set,,,whiling copy the obj in sett copy was made of the object inside the set 
//Sett.insert(A(1));   //alternative option to consturct and copy obj in the sett
Sett.emplace(2);        //through this wwe don"t need too construct a obj then copy it to the set ,it automatically constructs object inplace by directly takin the value
 for(auto & elm:Sett) {
    cout<<elm.x<<endl;
 }
return 0;
}