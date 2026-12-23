/*Code to convert a number into its binary*/
/*(ME)-Method(1): Based on Recursion*/
// #include<iostream>
// using namespace std;
// int BinarytoDecimal(int);
// int main(){
//     int our_number;
//     cout<<"Enter your number: ";
//     cin>>our_number;
//     BinarytoDecimal(our_number);
// }
// int BinarytoDecimal(int n){
//     /*Base case*/
//     if(n==1) {
//         cout<<n;
//         return 0;
//     }
//     BinarytoDecimal(n/2);
//     cout<<(n%2);
// }

/*(ME)-Method(2): Based on Loop*/

// #include<iostream>
// #include<cmath>
// using namespace std;
// int main(){
//     int decimal_num;
//     cout<<"Enter the number: ";
//     cin>>decimal_num;

//     int sum=0, r, c=0, power=1;
//     while(decimal_num>0){
        
//         r=(decimal_num%2);
//         decimal_num=(decimal_num/2);
//         // int power=pow(10, c);
//         sum = sum + r*power;
//         power= power*10;
//         c++;
//     }
//     cout<<sum;
// }


// MAM:

#include<iostream>
using namespace std;

void decToBinary(int n){
    int code=0, power=1;

    while(n>0){
        int rem= n % 2;
        n/=2;
        code+= rem*power;
        power*=10;
    }
    cout<<code<<endl;
}
int main(){
    int decNum;
    // cout<<"Enter the number: ";
    // cin>>decNum;
    // decToBinary(decNum);
    for(int i=0; i<=15; i++){
        decToBinary(i);
    }
}