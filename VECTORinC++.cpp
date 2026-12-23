// #include<iostream>
// #include<vector>
// using namespace std;
// int main(){
//     vector <char> vec={'a', 'b', 'c', 'd', 'e'};
//     for(char value:vec){  /* for each loop */
//         cout<<value<<" ";
//     }
//     cout<<endl; 
//     return 0;
// }



#include<iostream>
#include<vector>
using namespace std;
int main(){
    
    vector<int> vec;
    for(int i=0; i<5; i++){
        int ele;
        cout<<"Vector's element value: ";
        cin>>ele;
        vec.push_back(ele);
    }

    cout<<"Vector is : ";

    for(int i: vec){
        
        cout<<i<<" ";
    }
}

