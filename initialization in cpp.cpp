#include<iostream>
using namespace std;

struct Passenger{
	int id;
	string name;
	int passport_no;
};

int main(){
	Passenger p1= {1,"muskaan",12345};
	cout << p1.id << " " << p1.passport_no << " " << p1.name;
	
}
