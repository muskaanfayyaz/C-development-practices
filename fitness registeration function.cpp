#include <iostream>
using namespace std;

string Name(){
	string name;
	cout << "Enter your name: ";
	cin >> name;
	return name;
}

int Age(){
	int age;
	cout << "Enter your age: ";
	cin >> age;
	return age;
}

void showPlans(){
	cout << "1. basic Plan - Rs 3000\n";
	cout << "2. Premium Plan - Rs. 5000\n";
	cout << "3. VIP Plan - Rs. 8000\n";
}

int choosePlan(){
	int choice;
	cout << "Enter your choice: ";
	cin >> choice;
	
	while (choice < 1 || choice > 3){
		cout << "invalid choice. Enter again";
		cin >> choice;
	}
	return choice;
}

int calculateCost(int planChoice){
	if (planChoice == 1){
		return 3000;
	}
	else if (planChoice == 2){
		return 5000;
	}
	else {
		return 8000;
	}
}

void printReceipt(string name, int age, int planChoice, int cost){
	string plan_name;
	if (planChoice == 1){
		plan_name = "Basic Plan";
	}
	else if(planChoice == 2){
		plan_name = "Premium Plan";
	}
	else{
		plan_name = "VIP Plan";
	}
	
	cout << "\n ====== Fitness Regesteration ======== \n";
	cout << "Member Name: " << name << endl;
	cout << "Age: " <<age << endl;
	cout << "Selected Plan: "<< plan_name << endl;
	cout << "Total Cost : " << cost << endl;
	cout << "Membership Created Successfully!\n";
}

int main(){
	cout << "====== Welcone To Fitness membership plan ========\n\n";
	string name = Name();
	int age = Age();
	showPlans();
	int choice = choosePlan();
	int fees = calculateCost (choice);
	
	printReceipt(name, age, choice, fees);
	
	
}
