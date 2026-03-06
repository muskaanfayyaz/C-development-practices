#include<iostream>
using namespace std;
int main(){
	int arr[5] = {44,56,12,34,6};
	int l = arr[0];
	int total;
	for (int i = 0; i <= 4; i++){
		total += arr[i];
		if (arr[i] > l){
			l = arr[i];
		}
	}
	
	cout << "highest marks: "<< l <<endl;
	cout << "total marks: " << total;
	
}
