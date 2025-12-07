//Topic std:: queue in cpp
 //std:: queue class is a container adaptor that gives the programmer the functionality of queue 
 // queu is FIFO data structure 
 //std:: queue provides inly socecific set of functions 
 // queue allows to push(insert) at back anf pop (remove) from front 
 // gives push ,pop ,front ,back ,empty ,size



 /// program
 #include<iostream>
 #include<queue>
 using namespace std;
 
    void print(std::queue<int> que){
        while(!que.empty()){//iterate over queue
            cout<<que.front();
            que.pop();
        }
    }
   int main(){ 
    std:: queue<int> que;
    que.push(2);
    que.push(3);
    que.push(4);
    print(que);
    return 0;
 }