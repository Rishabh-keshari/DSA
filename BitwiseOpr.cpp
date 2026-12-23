/* Homework Solution 2 : Reverse a given Integer */

// #include<iostream>
// #include<cmath>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Provide the value Of n= ";
//     cin>>n;

//     /* Code of Reverse */
//     int new_n=0, r;
//     while(n>0)
//     {
//         r=n%10;
//         n/=10;
//         new_n= new_n * 10 + r;
//     }
//     cout<<new_n<<endl;
// }

/* Homework Solution 1 : Find out whether a given no. is power of 2 or not: Method-1(w/o loop) */

// #include<iostream>
// using namespace std;
// bool isPowerOfTwo(int n) {
//     return n > 0 && (n & (n - 1)) == 0;
// }
// int main(){
//     int value;
//     cout<<"Enter Provide the value: ";
//     cin>>value;
//     /*Check if no. is power of 2 or not : */
//     bool x=isPowerOfTwo(value);
//     cout<<x<<endl;

// }

/* Homework Solution 1 : Find out whether a given no. is power of 2 or not: Method-1(w/ loop) */

#include<iostream>
using namespace std;
bool isPowerOfTwo(int n)
    {
        if (n <= 0) return false;
        while (n % 2 == 0) {
            n /= 2;
        }
        return n == 1;
    }
int main(){ 
    int n; 
    cin>>n;
    bool x=isPowerOfTwo(n);
    cout<<x<< endl;
}