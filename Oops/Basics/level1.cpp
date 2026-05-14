#include<bits/stdc++.h>
using namespace std; 

class Person {
public : 
    void setName(string name){
        name_ = name; 
    }

    string getName(){
        return name_; 
    }   

private : 
  int age_;
  string name_; 
};

int main(){
    Person p1; 
    p1.setName("Hrishikesh Tiwari"); 
    cout << p1.getName() << endl; 
    // cout << p1.name_ << endl; --> gives error !!

    // class pointer 
    Person * p2 = &p1; 
    cout << (*p2).getName() << endl; 

    // simplified notation 
    cout << p2->getName() << endl; 
}