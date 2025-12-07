//topic:: std:: unordered_multiset in c++
// notes
// std:: unordered multiset is an associative container that conatains set of possibly non-unique objects 
// search ,insertionand removal have avg const-time complexity 
//internally ,the elements are organised into buckts 
// it uses hashing to insert elements into buckets 
// this allows fast access to individual elements ,because after computing the hash of the value it refers to the exact bucket the elements is placed into 


//why unordered multiset 
// maintain a collection of non-unique items with fast insertions and removal 


//program 
 #include<iostream>
 #include<unordered_set>
 using namespace std;
 int main(){
    std::unordered_multiset<int>unset={4,1,2,3,9,3,4,5,1,4,9,0};
  auto search =unset.find(2);
  if(search!=unset.end()){
    std::cout<<"found"<<(*search)<<'\n';
  }
  else {
    std::cout<<"not found\n";

  }
  for(auto& elm : unset){
    std::cout<<elm<<" ";
  }
  cout<<endl;
    return 0;
 }