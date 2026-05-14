/*
    We sort the array by dividing it into two groups, one sorted portion and other un-sorted portion, we then find the correct position for the element in the unsorted part and place it there. We continue till the end of the array. 

    to start with, arr[0] is already assumed to be sorted 
*/

#include <bits/stdc++.h>
using namespace std; 


int main(){
    int n = 10; 
    int arr[10] = {21,11,9,45,56,1,2,11,-10,12}; 

    for(int i=1; i<n; i++){
        // I have to find the appropriate position for this element 
        int j = i-1; 
        int key = arr[i];
        while(j>=0 && arr[j] > key){
            //shift 
            arr[j+1] = arr[j]; 
            j--; 
        }

        arr[j+1] = key; 
    }

    for(auto v : arr){
        cout << v << " ";
    }
    
    return 0;
}

