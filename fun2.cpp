// #include<iostream>
// using namespace std;

// int sumOf_n_Numbers(int n){
//     int sum=0;
//     for(int i=1; i<=n; i++)
//     sum+=i;
//     cout<< sum;
// }

// int main(){
//     int n;
//     cout<<"Enter the value:";
//     cin>>n;
//     sumOf_n_Numbers(n);
// }

#include<iostream>
using namespace std;

void factorialOf_N(int n){
    int fact=1;
    for(int i=1; i<=n; i++)
    fact*=i;
    cout<<fact;
}
int main(){
    int n;
    cout<<"Enter the value:";
    cin>>n;
    factorialOf_N(n);
}