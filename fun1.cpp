// #include<iostream>
// using namespace std;
// // sum of two numbers

// int sum(int x, int y){
//     int sum=x+y;
//     return sum;

// }
// int main(){
//     int a,b;
//     cin>>a>>b;
//     cout<<sum(a,b)<<endl;
// }

#include<iostream>
using namespace std;

int minOfTwo(int a,int b){

    if(a>b)
    return b;
    else return a;
    
}

int main(){

    int a,b;
    cin>>a>>b;
   cout<< minOfTwo(a,b)<<endl;

    return 0;
}