#include<iostream>
#include<stack>
#include<vector>
#include<string>
using namespace std;
// check if a string is a palindrome using stack.
bool checkPali(){
    stack<char> st;
    string str1="shahs";
    int n=str1.size();
    for(int i=0;i<(n/2);i++){
        st.push(str1[i]);
    }
    if(n%2==0){
        int m=(n/2);
        while(m<str1.size()){
            if(str1[m]!=st.top()){
              return false;
            }
             st.pop();
            m++;
        }
        return true;
    }
    else{
        int m=(n/2)+1;
        while(m<str1.size()){
            if(str1[m]!=st.top()){
              return false;
            }
             st.pop();
            m++;
        }
        return true;
    }
}
// Reverse a stack of strings.
void re(stack<string> &st){
  stack<string> temp;
  while(!st.empty()){
    temp.push(st.top());
    st.pop();
  }
  st=temp;
}
// Check  for balanced brackets in an expression .
bool CheckBal( string str){
    stack<char> st;
    for(auto a : str){
      if(a=='('||a=='['||a=='{'){
        st.push(a);
      }else{
        if(st.empty()) return false;
        int top=st.top();
        st.pop();
        if((a==')'&&top!='(')||(a==']'&&top!='[')||(a=='}'&&top!='{')){
          return false;
        }
      }
    }
   return st.empty();
}
// Write function to delete middle element of the stack.
void DeleteEle(){
  vector<int> v = {3,5,6,9,6,1};
  stack<int, vector<int>> st(v);
  stack<int,vector<int>> temp;
  stack<int,vector<int>> temp2;
   int n=st.size();
   int mid=n/2;
   for(int i=0;i<n;i++){
    if(i==mid){
      st.pop();
    }
    else{
      temp.push(st.top());
      st.pop();
    }
   }
   while(!temp.empty()){
    temp2.push(temp.top());
    temp.pop();
   }
   st=temp2;
}
// Implement Tower of Hanoi problem using stack through iteration.
struct state{
 int n;
 char source;
 char dest;
 char aux;
 int step;
};
void TOH(int n){
  stack<state> st;
  st.push({n,'A','C','B',0});
  while(!st.empty()){
    state cur=st.top();
    st.pop();
    if(cur.n==1){
      cout<<"Move disk 1 from "<<cur.source<<"to"<<cur.dest;
      continue;
    }
    if(cur.step==0){
      cur.step=1;
      st.push(cur);
      st.push({cur.n-1,cur.source,cur.aux,cur.dest,0});
    }else if(cur.step==1){
      cout<<"Move disk "<<cur.n<<"from"<<cur.source<<"to"<<cur.dest;
      st.push({cur.n-1,cur.aux,cur.dest,cur.source,0});
    }
  }
   
}