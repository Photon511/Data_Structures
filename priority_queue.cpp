//Topic :: std::priority_queue in c++
//std::priority_queue is a container adaptor that provides constant time lookup of the largest OR smallest element
//by default std:: vector is the container used inside 
// cosst of insertion and extraction is logarithimic 
// std:: priority_queue is implemented using std:: make_heap,std::push_heap,std::pop_heap function


//program
#include<iostream>
#include<queue>
#include<vector>
#include<iostream>
 
template<typename T>void print_queue(T& q){
    while(!q.empty()){
        std::cout<<q.top()<<" ";
        q.pop();
    }
    std::cout<<'\n';
}
int main(){
    {
        std::priority_queue<int> q;
        for(int elm: {1,8,5,6,3,4,0,9,7,2}) {
            q.push(elm);}
            print_queue(q);
        }
        return 0;
    }
    

