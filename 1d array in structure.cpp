#include<iostream>
using namespace std;

struct Passenger{
	int id;
	string name;
	int passport_no;
};

int main(){
	Passenger p[3];
	
	for (int i=0; i<3 ; i++){
		cout << "Enter passenger name: ";
	    cin >> p[i].name;
	    cout << "enter passenger id: ";
	    cin >> p[i].id;
	    cout << "enter passenger passport no: ";
	    cin >> p[i].passport_no;
	}
	
	for (int i=0; i<3 ; i++){
		cout << "Passenger ID " << i+1 <<  p[i].id << endl;
	    cout << "Passenger Name " << i+1 <<p[i].name << endl;
	    cout << "Passenger Passport NO " << i+1 << p[i].passport_no << endl;
	}
	
}
