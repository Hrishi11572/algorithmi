#include<bits/stdc++.h>
using namespace std; 

int n ; 
int arr[8] = {0,1,0,1,0,1,1,0}; 

int main(){
    int k = 2; 

    // two pointers code 
    int tail = 0; 
    int head = -1; 

    // data structure for the window 
    int cntZero=0; 
    int ans = -1; 

    while(tail < n){
        while((head + 1 < n) && (arr[head+1] == 1 || cntZero < k)/*Eating condition*/) {  // whenever existing next element is eatable, eat it! 
            head++; 
            // include element at head in the data structure 
            if(arr[head] == 0){
                cntZero ++ ; 
            }
        }
        
        ans = max(ans , head-tail + 1); 

        if(tail > head){
            tail ++ ; 
            head = tail - 1 ;
        }else{
            /*Change DS because  of removing tail element*/
            if(arr[tail] == 0){
                cntZero--; 
            }
            tail ++ ; 
        }
    }
    
    cout << ans << endl;
}