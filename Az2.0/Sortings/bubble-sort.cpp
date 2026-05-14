#include <bits/stdc++.h>
using namespace std; 


int main() {
    int arr[10]{1,3,-1,0,2,9,8,2,4,10}; 

    // bubble sort 
    for(int chance=1; chance<=10; chance++){
        for(int j=1; j<10; j++){
            if(arr[j] < arr[j-1]){
                swap(arr[j], arr[j-1]);
            }
        }
    }

    for(auto v : arr){
        cout << v << " ";
    }
    cout << endl; 
}