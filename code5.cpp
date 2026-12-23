#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter the letter: ";
    cin>>ch;
    
    // if(int(ch)>=65 && int(ch)<=90) w/o typecasting bhi it can be done.(Date: 16/02/2026- obviously, by default- characters are stored with their ASCII code.)

    if(ch>='A' && ch<='Z')
    cout<<"Uppercase"; 
    else
    cout<<"lowercase"; 
    
}