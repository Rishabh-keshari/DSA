#include<iostream>
using namespace std;
int main(){
    int count;
    cin>>count;
    for(int i=0; i<count; i++){
        char ch='A';
        for(int j=0; j<count; j++){
            cout<<ch<<" ";
            ch+=1;
        }
        cout<<endl;
    }
}

// #include<iostream>
// using namespace std;
// int main(){
//     int count;
//     int stable=0;
//     cout<<"Enter the rows/column value:";
//     cin>>count;
//     for(int i=0; i<count; ++i){
//         for(int j=0; j<count; ++j){
//             cout<<stable+1<<" ";
//             stable++;
//         }
//         cout<<"\n";
//     }
//     cout<<"current value: "<<stable;
// }

// #include<iostream>
// using namespace std;
// int main(){
//     int count;
//     cout<<"Enter the rows/column value:";
//     cin>>count;
//     char ch='A';
//     for(int i=0; i<count; ++i){
//         for(int j=0; j<count; j++){
//             cout<<ch<<" ";
//             ch++;
//         }
//         cout<<"\n";
//     }

//     cout<<"after value: "<<ch;
    
// }