#include <iostream>
using namespace std;
int  main(){

    // for(int i=1;i<=4;i++){
    //     for(int j=1;j<=4;j++){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }

    // int n=4;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=n;j++){
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    // int n=4;
    // for(int i=0;i<n;i++){
    //     char ch='A';
    //     for(int j =0;j<n;j++){
    //         cout<<ch;
    //         ch=ch +1;
    //     }
    //     cout<<endl;

    // }

    // int num =1;
    // int n=6;
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++){
    //         cout<<num<<" ";
    //         num=num +1;
    //     }
    //     cout<<endl;
    // }


    // int n =3;
    // char ch ='A';
    // for(int i=0;i<n;i++){
    
    //     for(int j=0;j<n;j++){
            
    //         cout<<ch;
    //         ch =ch + 1;
    //     }
    //     cout<<endl;
    // }
    // int n=4;

    // for(int i=0;i<n;i++){
    //     for(int j=0;j<=i ;j++){  // <i+1
    //         cout<<"*";
    //     }
    //     cout<<endl;
    // }

    // int n=4;
   
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<i+1;j++){
          
    //        cout<< i+1;
    //     }
    //     cout<<endl;
    // }

    
    // int n=5;
   
    // for(int i=0;i<n;i++){
    //     for(int j=1;j<i+1;j++){
          
    //        cout<<j;
    //     }
    //     cout<<endl;
    // }
    // int n=5;
    // for(int i=0;i<n;i++){
    //     for(int j=i+1;j>0;j--){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }
    int n=4;
    int num=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++){
            cout<<num<<" ";
            num= num +1;
            
        }
        cout<<endl;
    }

    return 0;

}
