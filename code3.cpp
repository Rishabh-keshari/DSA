// Basic I/O code
// #include<iostream>
// using namespace std;
// int main(){
//     int n, sum=0;

//     // << and >> overloaded opertaor and cin and cout are not the functions but they are  global objects!

//     cout<<"Enter the value of n: \n";
//     cin>>n;
//     for(int i=0; i<=n; ++i){
//         sum+=i;
//     }
//     cout<<sum<<endl;
// }

#include<iostream>
using namespace std;
int main(){
    int i=1,n,totalSum=0;
    cin>>n;
    while(i<n+1){
        totalSum+=i;
        i+=2;
    }
    cout<<totalSum;
}