//
//  main.cpp
//  problem2
//
//  Created by Robiyaxon Rustamova on 26/08/25.
//

#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"input the array size: "<<endl;
    cin>>n;
    int arr[n];
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int largest=arr[0];
    for(int i = 1; i<n; i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    
    cout<<"The largest number in the array is: "<<largest;
}
