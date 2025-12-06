#include<iostream>
#include<array>
using namespace std;
int main(){
    // Array object for int value of 5 size.
    array <int,5> arr={3,5,7,1,6};
    array <int,5>::reverse_iterator it;
    for( it=arr.rbegin();it!=arr.rend();it++){
          cout<<*it<<" ";
    }



    // Array object for float value of 5 size.
    array <float ,5> arr={ 3.4,5.5,2.6,7.4,4.5};
    float avg=0;
    for(float a1:arr){
        avg+=a1;
    }
    int n=arr.size();
    cout<<avg/n;



    // Array object for int value of 10 size. take value from user and find greatest element.
    array<int ,10> arr;
    array<int ,10>::iterator it1;
    cout<<"Enter value";
    for(it1=arr.begin();it1!=arr.end();it1++){
        cin>>*it1;
    }
    int max=*arr.begin();
    for( it1=arr.begin()+1;it1!=arr.end();it1++){
        if(max<*it1){
            max=*it1;
        }
    }
    cout<<"Greatest element"<<max;



    // Array object for int value of 10 size. take value from user and sort them.
    array<int ,10> arr;
    array<int ,10>::iterator it2;
    array<int ,10>::iterator th;
    cout<<"Enter value";
    for(it2=arr.begin();it2!=arr.end();it2++){
        cin>>*it2;
    } 
    for(it2=arr.begin();it2!=arr.end()-1;it2++){
        for(th=it2+1;th!=arr.end();th++){
            if((*it)>(*th)){
             int temp= *it2;
             *it2=*th;
             *th=temp;
            }
        }
    }
   
     for( it2=arr.begin();it2!=arr.end();it2++){
          cout<<*it2<<" ";
    }


}

  // Array object for complex value of 5 size. take value from user and display. also find the sum of complex type .
  
  class Complex{ 
        private:
        int a,b;
        public:
         Complex(int x,int y): a(x),b(y){

         }
         void showTheData(){
            cout<<a<<"+"<<b<<"i"<<endl;
         }
         Complex operator+(Complex com){
              Complex temp(0,0);
              temp.a=com.a+a;
              temp.b=com.b+b;
              return temp;
         }
    };
      Complex Sum(array<Complex,5> arr){
        Complex sum(0,0);
        for(Complex a1:arr){
            sum=sum+a1;
        }
        return sum;

    }
  void F1(){
    array<Complex,5> comp={
    Complex(9,5),
    Complex(2,1),
    Complex(3,2),
    Complex(1,3),
    Complex(8,0)};
    Complex pr= Sum(comp);
    pr.showTheData();
  }
  int main(){
    F1();
  }