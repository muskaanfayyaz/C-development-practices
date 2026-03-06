#include<iostream>
using namespace std;
int main(){
	int a[3][3];
	int count = 1;
	
    for (int i = 0; i <= 2; i++){
    	for (int j = 0 ; j <= 2; j++){
    		cout << "Enter temp of patients " << i+1 << " days " << j + 1 << " : ";
    		cin >> a[i][j];
		}
	}
	int l = a[0][0];
	
	for (int i = 0; i <= 2; i++){
    	for (int j = 0 ; j <= 2; j++){
    		if (a[i][j] > l){
    			l = a[i][j];
			}
			if (a[i][j] > 100){
    			count ++;
			}
		}
	}
	cout << "Highest tempo in week : " <<l << endl;
	cout << "No of temp higest than 100F: " << count; 
	
}
