#include<iostream>
using namespace std;

struct Date {
    int day, month, year;
};

struct Student {
    int roll;
    Date dob;
};
int main()
{
	Student s;
	s.roll = 13;
	s.dob.day = 14;
	s.dob.month = 3; 
	s.dob.year = 2005;
	
	cout << s.dob.day;
}
