#include<iostream>
#include"rec.h"
using namespace std;

int main(){
    cout<<"Enter a num for factorial: ";
    int fac;
    cin>>fac;
    cout<<"The factorial is: "<<fact(fac);
    cout<<endl;

    cout<<"Enter a num for fibonacci: ";
    int fib;
    cin>>fib;
    cout<<"The fibonacci is: "<<fibo(fib);
    cout<<endl;

    cout<<"Print num from 100 to 1"<<endl;
    printNum(100);
    cout<<endl;

    cout<<"Print Java 100 times"<<endl;
    printJava(100);
}