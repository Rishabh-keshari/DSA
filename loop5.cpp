/* <----- INVERSE TRIANGLE --------> */ 

// #include<iostream>
// using namespace std;
// int main(){
//     int count;
//     cout<<"Enter the value:";
//     cin>>count;
//     int num=1;        /*no need to use an extra variable */
//     for(int i=1; i<=count; i++){
//         for(int k=1; k<i; k++)
//           cout<<" ";
//         for(int j=i; j<=count; j++){
            
//             cout<<i;
//         }
//         cout<<endl;
//     }
// }

/* <---- PYRAMID PATTERN ----> */

#include<iostream>
using namespace std;
int main(){
    int count;
    cout<<"Enter the value:";
    cin>>count;
    for(int i=0; i<count; ++i){

        for(int space=0; space<(count-(i+1)); ++space)
        cout<<" ";

        for(int j=1; j<=i+1; j++)
        cout<<j;

        for(int k=i; k>0; k--)
        cout<<k;

        cout<<endl;
    }
    
}