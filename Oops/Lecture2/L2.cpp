#include<bits/stdc++.h>
using namespace std;

class A {
public : 
    /* Constructor member initializer list */
    A(int a , int b) : a_(a), b_(b) {
        // perform operations after member initialisation 
    } /*they get initialized in the order they are declared in the class*/

    void print(){
        cout << a_ << " " << b_ << endl; 
    }
private : 
    int a_; 
    int b_; 
};

int main(){
    A obj{2 , 3}; // new way of init.. only possible with member initializer list approach ... 
    obj.print();
    return 0;
}

/* 
old way : 
    A(int a , int b){
        a_ = a ; 
        b_ = b ; 
    }

new way :
    A(int a , int b) : a_(a), b_(b) {}
*/