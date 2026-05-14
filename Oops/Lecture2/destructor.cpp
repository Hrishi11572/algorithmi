#include<bits/stdc++.h>
using namespace std; 

class A {
public: 
    A(int a){
        cout << "Constructor is called!" << endl; 
        a_ = a;
    }

    ~A(){
        cout << "Destructor is called!" << endl;
    }

    int getA() { return a_; }
private: 
    int a_; 
    int b_;   
};

int main(){
    A nobita(23);  /*Constructor is invoked when object nobita is created !*/
    cout << nobita.getA() << endl; 
    /*Destructor is called when the program ends to clear up memory and things !*/
    return 0; 
}