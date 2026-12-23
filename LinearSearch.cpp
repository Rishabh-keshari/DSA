#include<iostream>
using namespace std;

int linearsearch(int* ptr, int size, int target){
    for(int i=0; i<size; i++){
        if(ptr[i]==target)
        return i;
    }
    return -1;
}

int main(){
    int size;
    cout<<"Define the size of the array: ";
    cin>>size;
    int arr[size];

    for(int i=0; i<size; i++){
        cin>>arr[i];
    }

    int target;
    cout<<"What is the target value: ";
    cin>>target;

    int index_Of_Target=linearsearch(arr, size, target);
    cout<<"Index= "<<index_Of_Target<<endl;
}