// #include<iostream>
// using namespace std;
// int main(){
//     int count;
//     cout<<"Enter the value:";
//     cin>>count;
//     for(int i=0; i<count; i++){
//         int num=1;
//         for(int j=1; j<=i+1; ++j){
//            cout<<j<<" ";
//            num++;
//         }
//         cout<<endl;
//     }
// }

// <---REVERSE TRIANGLE------>

// #include<iostream>
// using namespace std;
// int main(){
//     int count;
//     cout<<"Enter the value:";
//     cin>>count;
//     for(int i=0; i<count; ++i){

//         for(int j=(i+1); j>0; j--){
//             cout<<j<<" ";
//         }
//         cout<<endl;
//     }
// }

// <---- FLOYD'S TRIANGLE ------>
#include<iostream>
using namespace std;
int main(){
    int count;
    cout<<"Enter the value:";
    cin>>count;
    int num=1;
    for(int i=0; i<count; ++i){

        for(int j=0; j<i+1; j++){
            cout<<num<<" ";
            num++;
        }
        
        cout<<endl;
    }
}