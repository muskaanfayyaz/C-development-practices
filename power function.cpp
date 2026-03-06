#include<iostream>
using namespace std;

void power(int a, int b){
	// 2^3   2*2*2
	int power=1;
	for (int i = 1; i<=b ; i ++){
		power *= a;  //power = 1*2 //2   //pwer *2 //4 pwer *3 //12
	}
	cout << power;
}

int main(){
	power (4,2);
}
