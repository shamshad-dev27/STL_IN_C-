#include<iostream>
#include<vector>
using namespace std;
int main(){
   /*-----vector object and initialise with 5 integer value*/
   vector<int> arr={2,5,6,7,8,9};
   vector<int> :: iterator it;
   // Display with the help of implicit iterator.
   for(int a:arr){
      cout<<a<<" ";
   }
   // Display with the help of explicit iterator.
   for(it=arr.begin();it!=arr.end();it++){
      cout<<*it<<" ";
   }


   /*-----vector object and initialise with 5 float value .Display vector value using at() method.----*/
   vector<float> arr1={3.4,5.6,6.8,9.4,2.3};
   for(int i=0;i<arr1.size();i++){
      cout<<arr1.at(i)<<" ";
   }
   /*-----vector object and initialise with 5 string value .Display vector value using implicit iterator.----*/ 
   vector<string> str={"shamshadAhmad","hi","hello","it"};
       for(string a:str){
         cout<<a<<" ";
       }
   /*-----write a c++ function that return the elements in a vector 
   that are strickly smaller than their adjacent left and right neighbours.----*/ 

 vector<int> arr={3,6,7,8,1,0};
 vector<int> arr1;
 vector<int> :: iterator it4;
 for(it4=arr.begin()+1;it4!=arr.end()-1;it4++)
{
   if((*it4)<*(it4-1)&&(*it4)<*(it4+1)){
      arr1.push_back(*it4);
   }
}
   

}