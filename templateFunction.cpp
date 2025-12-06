#include<iostream>
using namespace std;

// Function template which take two argument of same type and return greatest value.
template <typename X>
X greatest(X a,X b){
    if(a>b){
        return a;
    }
    return b;
}

// function template which take two argument of same type and return smallest value.
template <typename X>
X smallest(X a, X b){
    if(a<b){
        return a;
    }
    return b;
}
// function template to print the value of an array of any type.
template< typename X>
void printArray(X arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
// function to sort array of any type.
template<typename X>
void sort(X arr[],int size){
    for(int i=0;i<size-1;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]>arr[j]){
                X temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
}
// function template to find the greatest value in sorted array in any type.
template<typename X>
X sortGreatestElemet(X arr[],int size){
    for(int i=0;i<size-1;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i]>arr[j]){
                X temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    return arr[size-1];
}
int main(){
    // cout<<smallest(3,5);
    int arr[]={2,4,5,3};
    float arr2[]={2.3,5.6,7.8,4.9};
    char ch[]="shamshad";
    // printArray(ch,8);
    // sort(arr2,4);
    // for(int i=0;i<4;i++){
    //     cout<<arr2[i]<<" ";
    // }
    cout<<sortGreatestElemet(arr,4);
}