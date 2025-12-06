#include<iostream>
#include<cmath>
#include<vector>
#include <algorithm>
using namespace std;
vector<int> Delvalue(vector<int> &arr){
  vector<int>:: iterator it;
  for(it=arr.begin();it!=arr.end();it++){
      if(*it<0){
        return vector<int>(arr.begin(),it);
      }
  }
  return arr;
}
// create a vector object with three ingeter value.
// Now insert 25 three time just befor the end.
void f1(){
  vector<int> arr={3,5,6};
  arr.insert(arr.end()-1,3,25);
  for(int a:arr){
    cout<<a<<" ";
  }

}

// create a vector of vectors of integer values form a given vector of integers such that 
// each vector inside a vector contains sorted integer elements that appears in the 
// given vector in consecutive places.
vector<vector<int>> f4(vector<int> arr){
    vector<vector<int>> result;
    int i=0;
    int n=arr.size();
    while(i<n){
      vector<int> temp;
      temp.push_back(arr[i]);
      i++;
      while(i<n&&arr[i]>arr[i-1]){
        temp.push_back(arr[i]);
       i++;
      }
    result.push_back(temp);
    }
    return result;
}
// vector has integer value stored in it. Write a function to delete all the prime 
// number form the vector.
bool isPrime( int  num){
  if(num<=1){
    return false;
  }
  if(num==2){
    return true;
  }
  if(num%2==0) return false;
for(int i=3;i<sqrt(num);i+=2){
        if(num%i==0){
       return false;
  }
}
return true;
}


 vector<int> f5(vector<int> arr){
  arr.erase(remove_if(arr.begin(),arr.end(),isPrime),arr.end());
  return arr;
 }
// Create a vector from the  given vector of three vectors of ingeters, such that take
// first 3 values from the first vector.Last two values  of the second vector and  all 
// the element of third vector.
 vector<int> Create(vector<vector<int>> arr){
   vector<int> temp;
   temp.insert(temp.end(),arr.at(0).begin(),arr.at(0).begin()+3);
   temp.insert(temp.end(),arr.at(1).end()-2,arr.at(1).end());
   temp.insert(temp.end(),arr.at(2).begin(),arr.at(2).end());
   return temp;

 }