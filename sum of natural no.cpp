#include<iostream>
using namespace std;

void sum(int a){ // sum(5)
	int sum = 0;
	for (int i = 1; i<=a ; i++){
		sum += i; //1+2+3+4+5
		
	}
	cout << sum;
}
int main(){
	int n;
	
	cout << "Enter a no ";
	cin >> n;
	
	sum(n);
}
