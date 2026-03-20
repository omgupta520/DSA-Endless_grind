#include <bits/stdc++.h>
using namespace std;
    int main(){
    vector <int > arr={1,2,4,5};
    int n =arr.size();
    int total = (n + 1) * (n + 2) / 2;
    int sum =0;
    for(int i=0;i<n;i++){
        sum =sum +arr[i];
       
        
    } 
    cout<< total - sum;
 
    return 0;

}
