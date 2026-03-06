#include<iostream>
using namespace std;

struct Passenger{
	int id;
	string name;
	int passport_no;
};

int main(){
	Passenger p1, p2, p3;
	p1.id = 100;
	p1.name = "neha";
	p1.passport_no = 1234;
	
	p2.id = 101;
	p2.name = "tahira";
	p2.passport_no = 12344;
	
	cout << "Enter passenger name: ";
	cin >> p3.name;
	cout << "enter passenger id: ";
	cin >> p3.id;
	cout << "enter passenger passport no: ";
	cin >> p3.passport_no;
	
	cout << "Passenger ID " << p1.id << endl;
	cout << "Passenger Name " << p1.name << endl;
	cout << "Passenger Passport NO " << p1.passport_no << endl;
	
	cout << "Passenger ID " << p2.id << endl;
	cout << "Passenger Name " << p2.name << endl;
	cout << "Passenger Passport NO " << p2.passport_no << endl;
	
	cout << "Passenger ID " << p3.id << endl;
	cout << "Passenger Name " << p3.name << endl;
	cout << "Passenger Passport NO " << p3.passport_no << endl;
}
