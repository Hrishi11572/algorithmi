/*
    Hoare's two pointer partition technique 
*/
#include<bits/stdc++.h>
using namespace std;

int partition(int lo, int hi, vector<int>&arr){
    // reorder this array and give the pivot index; 
    int pivot = arr[lo + (hi-lo)/2]; 
    int i = lo-1; 
    int j = hi+1; 

    while(true){
        do{
            i++;
        }while(arr[i] < pivot); 

        do{
            j--; 
        }while(arr[j] > pivot);

        if(i >= j) return j; 

        swap(arr[i], arr[j]); 
    }
}

void quickSort(int low, int high, vector<int>&arr){
    if(low < high){
        int p = partition(low, high, arr);

        quickSort(low,p, arr);
        quickSort(p+1,high,arr);
    }
}


int main(){
  int n = 10; 
  vector<int>arr = {21,11,9,45,56,1,2,11,-10,12};     
  quickSort(0,n-1, arr); 

  for(auto v : arr){
    cout << v << " ";
  }
  cout << endl; 
}