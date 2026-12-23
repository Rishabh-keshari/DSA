// #include<iostream>
// using namespace std;
// int main(){
//     int count;
//     cout<<"Enter the value for rows/column:";
//     cin>>count;

//     for(int i=0; i<count; ++i){

//         for(int j=0; j<i+1; j++){
//             cout<<"* ";
//         }
//         cout<<endl;
//     }
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int count;
//     cout<<"Enter the value for rows/column:";
//     cin>>count;
//     int num=1;
//     for(int i=0; i<count; i++){

//         for(int j=0; j<i+1; ++j){
//             cout<< (i+1) <<" ";
//         }
        
//         cout<<endl;
//     }
// }

#include<iostream>
using namespace std;
int main(){
    int count;
    cout<<"Enter the value for rows/column:";
    cin>>count;
    char ch='A';
    for(int i=0; i<count; ++i){

        for(int j=0; j<i+1; ++j){
            cout<<ch<<" ";
        }
        ch++;
        cout<<endl;
    }
}