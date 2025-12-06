#include<iostream>
#include<forward_list>
#include<string>
using namespace std;
int main(){
//  create an empty forward_list of int type values .Now assign four 10s and three 5s  it.
     forward_list<int > fl;
     fl.insert_after(fl.before_begin(),10,4);
    auto it =fl.before_begin();
    for(auto am=fl.begin();am!=fl.end();am++){
        it=am;
    }
    fl.insert_after(it,5,3);
     for(auto a:fl){
        cout<<a; 
     }

    //  create a forword_list of strings and display them in reverse order.
     forward_list <string> str={"sham","hi","kaise","kaha"};
        str.reverse();
        for(auto a: str){
            cout<<a;
        }
    

}
//  write a function to find the total number of integers present in the forward_list which are
// greater than a given number.
int find(forward_list<int> flist,int nums){
   int count=0;
    for(auto a:flist){
        if(a>nums){
           count++;
        }
    }
    return count;
}
// write a function to erase first element form the given forward_list which  is just 
// greater than the given element .
void Erase(forward_list<int> &flist ,int nums){
    if(!flist.empty()){
    auto it= flist.begin();
    auto pr=flist.before_begin();
    for(it;it!=flist.end();it++){
        if(*it>nums){
            flist.erase_after(pr);
            break;
        }
        pr=it;
    }
    }
}
// create a forward_list to represent a polynomial expression.
struct term{
 int coff,exp;
 term(int a,int b):coff(a),exp(b){}
};

void poly(){
    forward_list<term> flist;
    flist.push_front(*(new term(10,0)));
    flist.push_front(*(new term(1,1)));
    flist.push_front(*(new term(-4,2)));
    flist.push_front(*(new term(5,3)));
    for(auto a :flist){
        cout<<a.coff<<"x^"<<a.exp;
    }
}