#include<iostream>
#include<queue>
#include<stack>
using namespace std;
// implement stack using queue.
class stackUsingQueue{
    private:
   queue<int> q;
   public:
   void push(int element){
    int n=q.size();
     q.push(element);
     for(int i=0;i<n;i++){
        q.push(q.front());
        q.pop();
     }
   }

   void pop(){
    if(!q.empty()){
        q.pop();
    }else{
        cout<<"the Stack is empty";
    }
   }
   int top(){
    if(!q.empty()){
        return q.front();
    }else{
        cout<<"the Stack is empty";
        return -1;
    }
   }
};
// Implement priority queue with the given priority range from 1 to N.[Use vector of queues]
// Given an integer k and a queue of integers. Write a program to reverse the order of the first k element of the queue.
void fun3(queue<int> &q,int k){
    if(q.empty()||k<=0||k>(int)q.size()) return;
    stack<int>temp;
    for(int i=0;i<k;i++){
        temp.push(q.front());
        q.pop();
    }
    while(!temp.empty()){
        q.push(temp.top());
        temp.pop();
    }
    int rem=q.size()-k;
    for(int i=0;i<rem;i++){
        q.push(q.front());
        q.pop();
    }
}
int main(){

}