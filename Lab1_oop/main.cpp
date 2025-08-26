//
//  main.cpp
//  Lab1_oop
//
//  Created by Robiyaxon Rustamova on 26/08/25.
//

#include <iostream>
using namespace std;

int main() {
    
    cout<<"PROBLEM 1"<<endl;
    int num;
    cout<<"ENTER A POSITIVE INTEGER "<<endl;
    cin>>num;
    int sum = 0;
    
    while(num > 0){
        sum=sum+num%10;
        num = num/10;
    }
    cout<<"Sum of digits = "<<sum<<endl;

    
}
