/*
 * Employee.h
 *
 *  Created on: 1 сент. 2025 г.
 *      Author: abreg
 */
#include <iostream>
using namespace std;

class Employee{
	public:
		string name;
		int employeeID;

		Employee();
		Employee(string x, int y);

		virtual double calculatePay() const = 0; //returns calculated area
		virtual void displayInfo() const = 0; //prints info
		virtual ~Employee() = default;
};

class SalariedEmployee: public Employee{
	private:
		double monthlySalary;
	public:
		SalariedEmployee(string x, int y, double z);
		double calculatePay() const override;
		void displayInfo() const override;
};

class HourlyEmployee: public Employee{
	private:
		double hourlyPay;
		int hoursWorked;
	public:
		HourlyEmployee(string x, int y, double z, int w);
		double calculatePay() const override;
		void displayInfo() const override;
};
