/*
Write a C++ program that takes two integers from the user and prints all numbers between them using a loop.
*/

#include <iostream>
using namespace std;

int main(){
	int a;
	int b;
	
	cout<<"enter first number : ";
	cin>>a;//-->>input
	cout<<"enter second number : ";
	cin>>b;//-->>input
	
	for ( a;a<=b;a++){//loops
		cout<<a<<endl;//print
	}

}