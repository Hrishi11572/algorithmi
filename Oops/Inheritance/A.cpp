#include<bits/stdc++.h>
using namespace std; 

class Person {
public: 
    string name_; 
    int age_; 
}; 

class Employee : public Person {
public : 
    string company_; 
    int level_; 
}; 

int main(){
    Employee e1; 
    e1.name_ = "Hrishikesh"; 
    e1.age_ = 22; 
    e1.company_ = "DE Shaw&Co.";
    e1.level_ = 1; 

    /*Employee inherits properties from the Class called Person*/
    cout << e1.name_ << " "<< e1.age_ << " "<< e1.company_ << " " << e1.level_ << endl ; 
    return 0; 
}