#include<iostream>
using namespace std;

struct Passenger{
	int id;
	string name;
	int passport_no;
};

int main(){
	Passenger p;
    Passenger *ptr = &p;

    ptr->name = "muskaan";
    ptr->id = 12;
    
    cout << ptr->id << endl;
    cout << p.id;
}

