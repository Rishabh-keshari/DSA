/* <---- HOLLOW DIAMOND PATTERN ----> */
#include<iostream>
using namespace std;
int main(){
    int count;
    cout<<"Enter the value:";
    cin>>count;

    for(int i=0; i<=(count/2); i++){

        for(int space=i; space<(count/2); space++)
        cout<<" ";
        
        cout<<"*";

        for(int inside_space=1; inside_space<=((2*i)-1); inside_space++)
        cout<<" ";

        if(i>0){
            cout<<"*";
        }

        cout<<endl;
    }

    for(int j=0; j<count/2; j++){

        for(int down_outerspace=0; down_outerspace<=j; down_outerspace++)
        cout<<" ";

        cout<<"*";

        if(j!=(count/2)-1){

            for(int down_innerspace=1; down_innerspace<=((2*(2-j))-1); down_innerspace++)
            cout<<" ";

            cout<<"*";
        }

        cout<<endl;
    }

}