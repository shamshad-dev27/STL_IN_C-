#include<iostream>
#include<deque>
using namespace std;
// Create a deque of int values taken from user and display them using explicit 
// iterator.

void fun1(){
    deque<int> d1;
    int n;
    cout<<"Enter the size :";
    cin>>n;
    while(n){
        int a;
        cin>>a;
        d1.push_back(a);
    }

    for(auto it=d1.begin();it!=d1.end();it++){
        cout<<*it;
    }
}


// Find the greatest element in a deque of int values.

int fun2(){
    deque<int> d2={4,6,7,96,77};
    int maxVal=d2.at(0);
    for(auto a: d2){
        if(maxVal<a){
            maxVal=a;
        }
    }
    return maxVal;
}

// Write a function to count frequency of all the element of the deque.
deque<int> fun3(){
    deque<int> d3={3,5,6,46,3,6,6,5,2,2};
    deque<int>d4(50);
    for(auto a: d3){
     d4[a]++;
    }
    return d4;
}

// Write a function to count largest sorted subsequence in a deque of int values

  int fun4(){
    deque<int> d3={3,5,6,1,18,2,9};
    int count=1;
    int maxLen=1; 
    for(auto it=d3.begin();it!=d3.end()-1;it++){
     if(*it<*(it+1)){
        count++;
        if(count>maxLen){
            maxLen=count;
        }
     }else{
        count=1;
     }
    }
    return maxLen;
}

// Write a function to find the largest sorted subsequence in a deque of int values.
deque<int> fun5(){
    deque<int> d3={3,5,6,1,18,2,9};
    deque<int> current,longest;
    current.push_back(d3[0]);
    for(int i=1;i<d3.size();i++){
        if(d3[i-1]<d3[i]){
            current.push_back(d3[i]);
        }
        else{
            if(current.size()>longest.size()){
                longest=current;
            }
             current.clear();
             current.push_back(d3[i]);
        }
    }
    if(current.size()>longest.size()){
                longest=current;
            }
    return longest;
}

// Write a function to find the max frequency element in the deque of int values.
int fun6(){
    deque<int> d3={3,5,6,46,3,6,6,5,2,2};
    deque<int>d4(50);
    int max=0;
    int value=-1;
    for(auto a: d3){
     d4[a]++;
    }
for(int i=0;i<d4.size();i++){
    if(d4[i]>0){
        if(max<d4[i]){
            max=d4[i];
            value=i;
        }
    }
}
   return value;   
}