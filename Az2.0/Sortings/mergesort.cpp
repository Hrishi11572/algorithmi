#include <bits/stdc++.h>
using namespace std; 


vector<int> merge(vector<int>&arr1, vector<int>&arr2){
    int n1 = arr1.size(); 
    int n2 = arr2.size(); 

    int l1 = 0; 
    int l2 = 0; 

    vector<int>ans; 

    while(l1 < n1 && l2 < n2){
        if(arr1[l1] < arr2[l2]){
            ans.push_back(arr1[l1]); 
            l1++ ;
        }else{
            ans.push_back(arr2[l2]);
            l2++; 
        }
    }

    if(l1 != n1){
        for(int i=l1; i<n1; i++){
            ans.push_back(arr1[i]); 
        }
    }else if(l2 != n2){
        for(int i=l2; i<n2; i++){
            ans.push_back(arr2[i]);
        }
    }

    return ans; 
}

void mergeSort(vector<int>&arr) {
    if(arr.size() <= 1) return; 

    vector<int> left(arr.begin(), arr.begin() + (arr.size())/2); 
    vector<int>right(arr.begin() + arr.size()/2 , arr.end()); 

    mergeSort(left); 
    mergeSort(right); 

    arr = merge(left, right);
    return; 
}

int main(){
    int n = 10; 
    vector<int>arr = {21,11,9,45,56,1,2,11,-10,12}; 
    mergeSort(arr);

    for(auto v: arr){
        cout << v << " ";
    }
    cout << endl; 
    return 0;
}

