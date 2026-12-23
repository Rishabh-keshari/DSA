#include<iostream>
using namespace std;

int BinaryToDec(int Binary){
    int decvalue=0, power=1;

    while(Binary>0){
        int rem = Binary % 10;
        Binary/=10;

        decvalue+= rem*power;
        power*=2;

    }

    return decvalue;

}

int main(){

    int BinaryNum;
    cout<<"Enter the Binary: ";
    cin>>BinaryNum;

    int decvalue=BinaryToDec(BinaryNum);
    cout<<decvalue<<endl;

}