/*
 * main.cpp
 *
 *  Created on: 1 сент. 2025 г.
 *      Author: abreg
 */
#include "Employee.h"
#include <vector>

int main() {
	Employee* emp1 = new SalariedEmployee("Ben Dover", 1001, 5000);
	Employee* emp2 = new HourlyEmployee("Mike Hunt", 2001, 25.5, 40);

	vector<Employee*> employees;
	employees.push_back(emp1);
	employees.push_back(emp2);

	for(int i=0; i<employees.size(); i++){
		employees[i]->displayInfo();
	}

	for(int i=0; i<employees.size(); i++){
		delete employees[i];
	}

	return 0;
}
