#include<iostream>
using namespace std;

void fun(int &x){ // x = 5
x = 10; // update
cout << "variable inside function: " << x <<endl;
}

int main (){
int a = 5;
fun (a); // a = 5
cout <<"variable outside function : "<< a; // a = 10
}
