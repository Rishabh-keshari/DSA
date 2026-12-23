#include<iostream>
using namespace std;
int main(){

   int size;
   int arr[size];
   cout<<"Provide the value of size: ";
   cin>>size;

   cout<<"Store the array data: ";

   for(int i=0; i<size; i++){
    cin>>arr[i];
   }

   int smallest=arr[0];

   for(int j=1; j<size; j++){
    if(arr[j]<smallest)
    smallest=arr[j]; 
   }

   cout<<"Smallesst ele is: "<<smallest<<endl;
}

/* Getting smallest and largest ele at the same time using non-DC approach*/

// #include<iostream>
// using namespace std;
// int main(){
//    int size;
//    cout<<"Define the size of an array: ";
//    cin>>size;
//    int arr[size];

//    cout<<"Store the elements: ";
//    for(int i=0; i<size; i++){
//       cin>>arr[i];
//    }

//    int smallest=arr[0], largest=arr[0];
//    for(int j=1; j<size; j++){
//       if(smallest>arr[j])
//       smallest=arr[j];
//       else if(largest<arr[j])
//       largest=arr[j];
//    }

//    cout<<"Smallest ele of the array is: "<<smallest<<endl;
//    cout<<"Largest ele of the array is: "<<largest<<endl;
// }

/* Finding out smallest and largest ele at the same time using DC(Divide and Conquer) approach*/
