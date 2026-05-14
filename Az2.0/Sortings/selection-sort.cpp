/*
selection sort: basically at a particular index i, find the smallest element from [i + 1, .... n] and swap it with arr[i] if it is smaller. 
*/

#include<bits/stdc++.h>
using namespace std; 


int main() {
    int n = 10; 
    int arr[n]{21,11,9,45,56,1,2,11,-10,12}; 

    for(int i=0; i<n; i++){
        int min_element = arr[i]; 
        int min_id = i; 
        
        for(int j=i+1; j<n; j++){
            if(min_element > arr[j]) {
                min_element = arr[j]; 
                min_id = j;
            }
        }
        swap(arr[i], arr[min_id]); 
    }

    for(auto v : arr){
        cout << v << " ";
    }
    cout << endl; 
}