#include  <bits/stdc++.h>
using namespace std;
void reverse(vector<int> &v){
    int l=0, r=v.size() -1;
    while(l<r){
        l++;
        r--;
    }


}
int main(){

        vector <int > v={1,2,3,4,5};
        reverse(v);

         for(int x : v) cout << x << " ";
  
    return 0;

}

