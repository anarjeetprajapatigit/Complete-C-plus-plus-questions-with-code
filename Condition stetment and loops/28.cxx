/*
Take an integer from the user and reverse its digits using a loop.
*/
#include <iostream>
using namespace std;

int main(){
	int n;
	
	cout<<"enter number : ";
	cin>>n;
	
	for(int i=n;i>=1;i--){
		cout<<i<<" ";
	}
	
}