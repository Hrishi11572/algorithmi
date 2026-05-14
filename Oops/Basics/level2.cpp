#include<bits/stdc++.h>
using namespace std; 

class Person {
public : 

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
    Person p1; 
    // how do I set the age of the person ?? 
    // p1.age_ = 12; throws error because age_ is private 

    /* There is a need to support a getter-setter pair of functions as we need to encapsulate our class internal variables */

    p1.setAge(34); 
    p1.setName("Shashi Tharoor"); 

    // access the method !! 
    cout << p1.getName() << endl; 
    return 0; 
}