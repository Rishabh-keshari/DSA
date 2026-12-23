// prime no. concept


#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    for(int i=2; i<n; i++) 
    // or we can use-
    // for(int i=2; i*i<=n; i++)
    {
        if(n%i==0)
        {
          cout<<"non-Prime number";
           break;
        }
        else{
            cout<<"prime-Number";
            break;
        }
    }
    

    
}