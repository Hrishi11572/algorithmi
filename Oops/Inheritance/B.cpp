#include<bits/stdc++.h>
using namespace std; 

class Person {
public: 
    Person(string name, int age){
        name_ = name; 
        age_ = age;
    }
    
    string getName() { return name_; }

private:
    string name_; 
    int age_; 
}; 

class Employee : public Person {
public : 
    Employee(string company, int level , string name , int age) 
    : Person(name, age){
        company_ = company; 
        level_ = level; 
    }
private: 
    string company_; 
    int level_; 
}; 

int main(){
    Employee e1("algozenith", 1 , "Hrishi" , 22);  
    return 0; 
}