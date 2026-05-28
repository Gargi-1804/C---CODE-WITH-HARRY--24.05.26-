#include<iostream>
// There are two types of header types :
// 1. System header files :it comes with the compiler 
// 2.User defined header files : It is written by the programmer 
// #include "this.h"  This will produce an error if this.h is not present in current directory 
using namespace std;

int main(){
    int a = 4,b = 5;
    cout<<"Operators in c++"<<endl;
    cout<<"Following are the Operators in c++"<<endl;
    //Arithmetic operators
    cout<<"The value of a + b is :"<<a+b<<endl;
    cout<<"The value of a - b is :"<<a-b<<endl;
    cout<<"The value of a * b is :"<<a*b<<endl;
    cout<<"The value of a / b is :"<<a/b<<endl;
    cout<<"The value of a % b is :"<<a%b<<endl;
    cout<<"The value of a ++ is :"<<a++<<endl;
    cout<<"The value of a -- is :"<<a--<<endl;
    cout<<"The value of ++ a  is :"<<++a<<endl;
    cout<<"The value of -- a  is :"<<--a<<endl;
    cout<<endl;
    //Assignment operators
    // int a=3, b=9;
    // char d='d'

    // comparison operators
    cout<<"Following are the comparison operators in c++"<<endl;
    cout<<"The value of a==b is "<<(a==b)<<endl;
    cout<<"The value of a!=b is "<<(a!=b)<<endl;
    cout<<"The value of a>=b is "<<(a>=b)<<endl;
    cout<<"The value of a<=b is "<<(a<=b)<<endl;
    cout<<"The value of a>b is "<<(a>b)<<endl;
    cout<<"The value of a<b is "<<(a<b)<<endl;
    // comparison operators
    cout<<"Following are the logical operators in c++"<<endl;
    cout<<"The value of this logical and operator((a==b) && (a<b)) is "<<((a==b) && (a<b))<<endl;
    cout<<"The value of this logical or operator((a==b) || (a<b)) is "<<((a==b) || (a<b))<<endl;
    cout<<"The value of this logical or operator(!(a==b)) is "<<(!(a==b))<<endl;

    return 0;

}