#include<iostream>
#include<list>
#include<vector>
using namespace std;
// create a list of string values and display all the elements in reverse order.
void fun1(){
 list<string> arr={"sham","he","hello"};
 list<string>::reverse_iterator it;
 for(it=arr.rbegin();it!=arr.rend();it++){
    cout<<*it<<" ";
 }}
//  write a function to create a list form a given  vector of ingeters.
 void fun2(vector<int> arr)
 {
    list<int> num;
    num.assign(arr.begin(),arr.end());
 }
// Find the greatest number in a given list of integers.
int  Find(list<int> num){
    list<int>::iterator it;
    int max=*(num.begin());
    it=(num.begin());
    for(++it;it!=num.end();it++){
       if(max<*it){
        max=*it;
       }
    }
    return max;
}
// write a function to sort a list of 10 integer value
list<int> sort(list<int> nums){
   list<int>::iterator it2,it3, temp;
  
   int temp2;
   for(it2=nums.begin();it2!=prev(nums.end());it2++){
      for(it3=next(it2);it3!=nums.end();it3++){
        if(*it2>*it3){
         temp2=*it2;
         *it2=*it3;
         *it3=temp2;
        }
      }
   }
  return nums;
}
// Create a list from a given vector  of ineteger values. such that even values are stored
// at the front of the list and odd value are store at the end of the list.
 list<int> fun5(vector<int> arr){
   int n=arr.size();
   list<int> li(n);
   list<int>::iterator start,end;
   vector<int>::iterator it;
   start=li.begin();
   end=li.end();
   end--;
   for(it=arr.begin();it!=arr.end();it++){
      if(*it%2==0){
        *start=*it;
        start++;
      }else{
       *end=*it;
       end--;
      }
   }
   return li;
 }
int main(){
  fun1();  
}