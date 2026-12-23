#include<iostream>
using namespace std;

void Reverse_of_array(int arr[], int* ptr){
    int i=0,j= *ptr - 1;
    while(i<j){
        int temp; 
        temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
        i++; j--;
    }
}

int main(){
    int size;
    cout<<"Provide the value of size: ";
    cin>>size;

    int arr[size];
    cout<<"Enter the ele of the array: "<<endl;
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }

    Reverse_of_array(arr, &size);

    cout<<"Display Reversed array: "<<endl;

    for(int i=0; i<size; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

}