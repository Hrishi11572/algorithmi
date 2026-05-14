#include<bits/stdc++.h>
using namespace std; 

class Person {
public : 
    // default constructor 
    Person(){
        age_ = 0; 
        name_ = "";
    }
    // Constructor 
    Person(string name, int age){
        age_ = age; 
        name_ = name; 
    }

    // Getter-Setter Functions 
    void setAge(int age) { age_ = age; }
    int getAge() { return age_; }

    void setName(string name) { name_ = name; }
    string getName() { return name_; }

    //Logic 
    int getAgeInDays(){
        return age_ * 365; 
    }

private : 
    int age_; 
    string name_; 
};

int main(){
    Person p1("Hrishikesh Tiwari" , 23); 
    cout << "name: " << p1.getName() << "\nage: " << p1.getAge() << endl; 
    return 0; 
}