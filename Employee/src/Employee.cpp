//============================================================================
// Name        : Employee.cpp
// Author      : Egor Abramov
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include "Employee.h"
#include <iostream>
using namespace std;

Employee::Employee(string x, int y) : name(x), employeeID(y) {}

SalariedEmployee::SalariedEmployee(string x, int y, double z) : Employee(x, y), monthlySalary(z) {}
double SalariedEmployee::calculatePay() const {return monthlySalary;}
void SalariedEmployee::displayInfo() const {
	cout << "Name: " << name << endl;
	cout << "EmployeeID: " << employeeID << endl;
	cout << "Monthly salary: " << calculatePay() << endl;
}

HourlyEmployee::HourlyEmployee(string x, int y, double z, int w) : Employee(x, y), hourlyPay(z), hoursWorked(w) {}
double HourlyEmployee::calculatePay() const {return hourlyPay * hoursWorked;}
void HourlyEmployee::displayInfo() const {
	cout << "Name: " << name << endl;
	cout << "EmployeeID: " << employeeID << endl;
	cout << "Total income: " << calculatePay() << endl;
}
