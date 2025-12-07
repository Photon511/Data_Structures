//topic container in container 
#include<iostream>
#include<vector>
using namespace std;
int main(){
    std::vector<vector<int>>tree; //vector container anotherb vector   
  int edge,n1,n2;
  cin>>edge;
  tree.resize(edge);//it is to resize the edge ,no. of edges or outer vector elements
 
  for(int i=0;i<edge;++i)
  {
    cin>>n1>>n2;
    tree[n1].push_back(n2);//pushing pack n2(3 ) at n1(1) position
  }
  for(const auto &e1:tree){
    for(const auto &e2:e1){
        cout<<e2;
    }
  }
    return 0;

}