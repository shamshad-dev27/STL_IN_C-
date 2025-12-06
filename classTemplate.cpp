#include<iostream>
using namespace std;
/*Data structure Array using template class.
    -----  Starting Point ------      */
// template <typename X>
// class Array{
//    private:
//    int capacity;
//    int lastIndex=-1;
//    X *ptr;
//    public:
// // constructor for creat a dynamic array
//    Array(int size){
//      capacity=size;
//      ptr=new X [capacity];
//    }
// //  function for check the array is empty or not.
//    bool checkEmpty(){
//     if(lastIndex==-1){
//         return true;
//     }
//     else{
//         return false;
//     }
//    }
// //  function for Append the element in array.
// void appendFun(X element){
//     if(lastIndex==-1){
//         lastIndex++;
//         ptr[lastIndex]=element;
//     }
//     else if(lastIndex==capacity-1){
//         cout<<"You not append the element because overflow condition";
//     }
//     else{
//         lastIndex++;
//         ptr[lastIndex]=element;
//     }
// }
// // function for insert the element at specific index.
// void insertFun(int specificIndex,X value)
// {
// if(specificIndex<0||specificIndex>=capacity||specificIndex>lastIndex+1){
//     cout<<"Invalid index";
// }
// else if(specificIndex==lastIndex+1){
//     lastIndex++;
//     ptr[specificIndex]=value;
// }
// else{
    
//  if(lastIndex==capacity-1){
//         cout<<"Overflow condition";
//     }
//      else
//     {
//     lastIndex++;
//     int i;
//    for( i=lastIndex;i!=specificIndex;i--){
//     ptr[i]=ptr[i-1];
//    }
//    ptr[specificIndex]=value;
//    }
// }
// }
// // function for Edit the element of array.
// void editArrayfun(X value,int specificIndex2){
//     if(specificIndex2<0||specificIndex2>lastIndex){
//         cout<<"Invalid index";
//     }
//     else{
//         ptr[specificIndex2]=value;
//     }
// }
// // function for delete the element form array.
// void deleteElementFun(int specificIndex3){
//     if(lastIndex==-1){
//         cout<<"Array is empty";
//     }
//     else if(specificIndex3>lastIndex){
//         cout<<"Invaild attampt";
//         cout<<"Pass the index under the: "<<lastIndex+1;
//     }
//     else if(specificIndex3==lastIndex){
//         lastIndex--;
//     }
//     else{
//         for(int i=specificIndex3;i!=lastIndex;i++){
//             ptr[i]=ptr[i+1];
//         }
//         lastIndex--;
//     }
// }
// //  function for check the array is full or not.
//  bool checkFullFun(){
//     if(lastIndex==capacity-1){
//         return true;
//     }else{
//         return false;
//     }
//  }
// //  function for get the element form array.
//    X getFun(int specificIndex){
//     if(lastIndex==-1){
//         cout<<"Underflow condition "<<"zero for invalid";
//        throw "UNDERFLOW";
//     }
//     else if(specificIndex>lastIndex){
//         cout<<"Inlegal acess "<<"zero for invalid";
//        throw "INLEGAL";
//     }
//     else{
//          return ptr[specificIndex];
//     }
//    }
// //    function for count the number present element in array.
//  int countElementFun(){
//     return lastIndex+1;
//  }
// //  function for find the element in array.
// int findElementFun(X value){
//     for(int i=0;i<=lastIndex;i++){
//         if(value==ptr[i]){
//             return 1;
//         }
//     }
//      return -1;
// }
// // display function
// void displayFun(){
//     for(int i=0;i<=lastIndex;i++){
//         cout<<ptr[i]<<" "<<lastIndex<<endl;
//     }
// }
// // destructor 
// ~Array(){
//     delete[] ptr;
// }
// };
/*----- End -----*/

/*---Dynamic Array  using template  class---*/
// #define INVALID -1
// #define UNDERFLOW  0
// using namespace std; 
// template<typename X>
//  class DynArray{
//    private:
//    int capacity;
//    int lastIndex=-1;
//    X *ptr;
//    protected:
//  //  function of DoubleArray.
// void  doubleArray(){
//     X *temp;
//     temp=new X[2*capacity];
//     for(int i=0;i<=lastIndex;i++){
//         temp[i]=ptr[i];
//     }
//     delete[]ptr;
//     ptr=temp;
//     capacity*=2;
// }
// //  function of halfArray.
// void  halfArray(){
//     X *temp;
//     temp=new X[2/capacity];
//     for(int i=0;i<=lastIndex;i++){
//         temp[i]=ptr[i];
//     }
//     delete[]ptr;
//     ptr=temp;
//     capacity/=2;
// }
//    public:
// // constructor for creat a dynamic array
//    DynArray(int size){
//      capacity=size;
//      ptr=new int[capacity];
//    }
// //  function for check the array is empty or not.
//    bool checkEmpty(){
//         return lastIndex==-1;

//    }
//    //  function for check the array is full or not.
//  bool checkFullFun(){
//    return lastIndex==capacity-1;   
//  }
// //  function for Append the element in array.
// void appendFun(X element){
  
//  if(lastIndex==capacity-1){
//       doubleArray();
//     }
//     else{
//         lastIndex++;
//         ptr[lastIndex]=element;
//     }
// }
// // function for insert the element at specific index.
// void insertFun(int specificIndex,X value)
// {
// if(specificIndex<0||specificIndex>lastIndex+1){
//    throw INVALID;
// }
// else{
    
//  if(lastIndex==capacity-1){
//           doubleArray();
//     }
     
   
//     int i;
//    for( i=lastIndex;i>=specificIndex;i--){
//     ptr[i+1]=ptr[i];
//    }
//    ptr[specificIndex]=value;
//    lastIndex++;
// }
// }
// int currentCapacity(){
//     return capacity;
// }
// // function for Edit the element of array.
// void editArrayfun(X value,int specificIndex2){
//     if(specificIndex2<0||specificIndex2>lastIndex){
//       throw INVALID;
//     }
//     else{
//         ptr[specificIndex2]=value;
//     }
// }
// // function for delete the element form array.
// void deleteElementFun(int specificIndex3){
//     if(lastIndex==-1){
//         cout<<"Array is empty";
//     }
//     else if(specificIndex3>lastIndex){
//         throw INVALID;
//     }
//     else{
//         for(int i=specificIndex3;i<lastIndex;i++){
//             ptr[i]=ptr[i+1];
//         }
//         lastIndex--;
//         if(capacity>1&&countElementFun()==capacity/2){
//             halfArray();
//         }
//     }
// }

// //  function for get the element form array.
//    X getFun(int specificIndex){
//     if(lastIndex==-1){
//         cout<<"Underflow condition "<<"zero for invalid";
//        throw "UNDERFLOW";
//     }
//     else if(specificIndex>lastIndex){
       
//         throw INVALID ;
//     }
//     else{
//          return ptr[specificIndex];
//     }
//    }
// //    function for count the number present element in array.
//  int countElementFun(){
//     return lastIndex+1;
//  }
// //  function for find the element in array.
// int findElementFun(X value){
//     for(int i=0;i<=lastIndex;i++){
//         if(value==ptr[i]){
//             return 1;
//         }
//     }
//      return -1;
// }
// // display function
// void displayFun(){
//     for(int i=0;i<=lastIndex;i++){
//         cout<<ptr[i]<<" "<<lastIndex<<endl;
//     }
// }
// // destructor 
// ~DynArray(){
//  delete [] ptr;
// }
// };
 /*---End---*/


/*---linked list using class template--- */
// template<typename X>
// struct node{
//    X value;
//    node<X>* next;
// };
// template<typename X>
// class SinglyLinkedList{
//    private:
//        node<X>* start;
//    public:
// //    constructor to initialise start node.
//    SinglyLinkedList(){
//        start=nullptr;
//    }
// //   Function for insert data at the beginning of the linked list.
// void insertBeginning(X data){
//     node<X>* ptr;
//     ptr=new node<X>;
//     ptr->next=nullptr;
//     ptr->value=data;
//     if(start==nullptr){
//        start=ptr;
//     }else{
//         ptr->next=start;
//         start=ptr;
//     }
// }
// // Function for insert data at the end of the linked list.
// void insertEnd(X data){
//     node<X>* ptr;
//     node<X>* temp;
//     ptr=new node<X>;
//     ptr->value=data;
//     ptr->next=nullptr;
//     if(start==nullptr){
//         start=ptr;
//     }else{
//         temp=start;
//        while(temp->next!=nullptr){
//         temp=temp->next;
//        }
//        temp->next=ptr;
//     }
// }
// // Function for search node with the give item.
// node<X>* searchItem(X data){
//     node<X>* temp;
//         temp=start;
//         while(temp!=nullptr){
//             if(temp->value==data){
//                 return temp;
//             }
//             temp=temp->next;
//         }
//         return nullptr;
        
// }
// // Function for insert the data after the specific node.
// void insertAtSpecific(X data,node<X>* sep){
//    if(sep!=nullptr){
//     node<X> *ptr=new node<X>;
//     ptr->value=data;
//      ptr->next=sep->next;
//         sep->next=ptr;
//    }
// }
// // Function for Delete the first node form the linked list.
// void deleteAtFirst(){
//     node<X>* temp;
//     if(start==nullptr){
//         cout<<"There is no node";
//     }else{
//     temp=start;
//     start=start->next;
//     delete temp;
//     }
// }
// // Function for Delete the last node from the linked list.
// void deleteAtLast(){
//      node<X>* temp,*btemp;
//     if(start==nullptr){
//         cout<<"There is no node";
//     }else if(start->next==nullptr){
//         delete start;
//         start=nullptr;
//     }
//     else{
//      temp=start;
//      btemp=nullptr;
//      while(temp->next!=nullptr){
//         btemp=temp;
//         temp=temp->next;
//      }
//       delete temp;
//       btemp->next=nullptr;
//     }
// }
// Function for Delete the node from specific position.
// void deleteAtSpecific(X data){
//   if(start==nullptr){
//   cout<<"Empty";
//   return;
//   }
//   if(start->value==data){
//     node<X>*temp=start;
//     start=start->next;
//     delete temp;
//     return;
//   }
//   node<X>*prev=start;
//   while(prev->next!=nullptr&&prev->next->value!=data){
//     prev=prev->next;
//   }
//   if(prev->next==nullptr){
//     cout<<"Not found";
//     return;
//   }
//   node<X>*temp=prev->next;
//   prev->next=prev->next->next;
//   delete temp;
  
// }
// // destructor to deallocates memory for all node in linked list.
// ~SinglyLinkedList(){
//     node<X> *temp;
//     while(start!=nullptr){
//         temp=start;
//         start=start->next;
//         delete temp;
//     }
// }
// };
/*---End---*/


/*---Doubly linked list using class template--- */
template<typename X>
struct node{
   node<X>*pre;
   X item;
   node<X>* next;
};
template<typename X>
class DLL{
    private:
   node<X>*start;
   public:
//    constructor to assign NUll in start pointer.
   DLL(){
    start=nullptr;
   }
//    Method to insert the data into the  list at beginning.
void DllInsertAtBeg(X data){
    node<X>* ptr;
    ptr=new node<X>;
    ptr->pre=nullptr;
    ptr->item=data;
    if(start==nullptr){
        ptr->next=start;
        start=ptr;
    }
    else{
        ptr->next=start;
        start->pre=ptr;
        start=ptr;
    }
}
// Method to insert the data into the list at the end .
void DllInsertAtEnd(X data){
   node<X>*ptr,*temp;
   ptr=new node<X>;
   ptr->item=data;
   ptr->next=nullptr;
   if(start==nullptr){
    ptr->pre=start;
    start=ptr;
   }else{
     temp=start;
     while(temp->next!=nullptr){
        temp=temp->next;
     }
     temp->next=ptr;
     ptr->pre=temp;
   }
}
// Method to search a node with given item.
node<X>* DllSearchItme(X data){
    node<X>* temp;
    temp=start;
      while(temp!=nullptr){
        if(temp->item==data){
            return temp;
        }
      }
    
    return nullptr;
}
// Method to insert the data into the list after the specific node.
void DllInsertAtSepcific(X data, node<X>* spe){
    if(start){
    node<X>*ptr=new node<X>;
    ptr->item=data;
    ptr->pre=spe;
    ptr->next=spe->next;
        if(spe->next!=nullptr){
            spe->next->pre=ptr;
        }
        spe->next=ptr;
    }
    
 
}
// Method to delete first node form list .
void DllDeleteAtBeg(){
    if(start){
        node<X>*temp=start;
        start=start->next;
        if(start!=nullptr){
            start->pre=nullptr;
        }
        delete temp;
    }
}
// Method to delete last node form list.
void DllDeleteAtLast(){
    if(start){
    node<X>*temp;
    temp=start;
    while(temp->next!=nullptr){
        temp=temp->next;
    }
    if(temp->pre!=nullptr){
         temp->pre->next=nullptr;
    }else{
        start=nullptr;
    }
     delete temp;
}
    }
// Method to delete specific node.
void DllDeleteAtSpecific(X data){
    node<X>*temp=DllSearchItme(data);
    if(temp){
        if(temp->pre==nullptr){
            start=start->next;
            if(start!=nullptr){
               start->pre=nullptr;
            }
            
        }else if(temp->next==nullptr){
            temp->pre->next=temp->next;
        }
        else{
            temp->pre->next=temp->next;
            temp->next->pre=temp->pre;
        }
        delete temp;
    }
}
// destructor to deallocates .
~DLL(){
    while(start){
        DllDeleteAtBeg();
    }
}
};
/*---End---*/




/*---Stack using class template--- */

// #define OVERFLOW 0
// #define UNDERFLOW -2
// template<typename X>
// class Stack{
//     private:
//     X*ptr;
//     int capacity;
//     int top=-1;
//     public:
//     // Constructor for initialise the member variable.
//     Stack(int size){
//         capacity=size;
//         ptr=new X[capacity];
//     }
//     // Method to push a new element on to stack.
//     void Push(X data){
//         if(top==capacity-1){
//             throw OVERFLOW;
//         }else{
//             top++;
//             ptr[top]=data;
//         }
//     }
//     // Method to peek top element of the stack.
//     int peek(){
//         if(top>-1){
//             return ptr[top];
//         }
//          throw UNDERFLOW;

//     }
//     // Method to pop the top element of the stack.
//     X pop(){
//         X temp;
//         if(top>-1){
//           temp=ptr[top];
//           top--;
//           return temp;
//         }
//         throw UNDERFLOW;
//     }
//     // Method to check stack overflow.
//     int checkOverflow(){
//         if(top>=capacity-1){
//               throw OVERFLOW;
//         }
//         return top;
//     }
//     // Method to check stack underflow.
//     int checkunderflow(){
//         if(top==-1){
//            throw UNDERFLOW;
//         }
//          return top;
//     }
//     // Method to revers the stack.
//     void reverseStack(){
//         if(top>-1){
//              int start=0;
//              int end=top;
//              X temp;
//             while(start<end){
//                temp=ptr[start];
//                ptr[start]=ptr[end];
//                ptr[end]=temp;
//                start++;
//                end--;
//             }
//         }
//     }
//     // Method to track minimum
//     X trackMax(){
//         if(top>=0){
//         X min=ptr[top];
//         for(int i=top;i>=0;i--){
//             if(min>ptr[i]){
//                 min=ptr[i];
//             }
//         }
//         return min;
//     }
//     throw UNDERFLOW;
//     }
//     // destructor for deallocate memory.
//     ~Stack(){
//         delete[] ptr;
//     }
    
// };
/*---End---*/




/*---Queue using class template--- */

// #define OVERFLOW 0;
// #define UNDERFLOW -1;
// template<typename X>
// class Queue{
//     private:
//     int capacity;
//     int rear;
//     int front;
//     X *ptr;
//     public:
//     // parameterzied constructor to initialise member variable.
//        Queue(int size){
//           capacity=size;
//           ptr=new X[capacity];
//           rear=-1;
//           front=-1;
//        }

//     //    Method to check isfull a queue.
//     bool isfull(){
//         return((rear==capacity-1&&front==0)||rear+1==front);
//     }
//     //    Method to check isEmpty a queue.
//     bool isEmpty(){
//         return (front==-1);
//     }
//     //    Method to insert a new element at the rear in queue.
//    void insert(X data){
//       if(isfull()){
//          throw OVERFLOW;
//       }
//        if(isEmpty()){
//         front=0;
//         rear=0;
//        }
//        else{
//          rear=(rear+1)%capacity;
//        }
//          ptr[rear]=data;
//    }
// //    Method to view the rear element of the queue.
// X viewRearElement(){
//     if(rear==-1){
//         throw UNDERFLOW ;
//     }
//     return ptr[rear];
// }
// //    Method to view the front element of the queue.
// X viewfrontElement(){
//     if(front==-1){
//         throw UNDERFLOW ;
//     }
//     return ptr[front];
// }
// //    Method to Delete a new element at the rear in queue.
//     void deletefrontElement(){
//         if(isEmpty()){
//             throw UNDERFLOW ;
//         }
//         if(front==rear){
//             front=-1;
//             rear=-1;
//         }else{
//             front=(front+1)%capacity;
//         }
//     }
//     // Destructor to deallocate the memory .
//     ~Queue(){
//         delete[] ptr;
//     }
//     // Method to count the element in queue.
//     int countElement(){
//         int count=0;
//         if(isEmpty()){
//             throw UNDERFLOW;
//         }
//         for(int i=front; ;i=(i+1)%capacity){
//                  count++;
//                if(i==rear)
//                 break;
//             }
//             return count;
//     }
// };
/*---End---*/