//Write a program that calculates the average number of days a company’s employees are 
//absent. The program should have the following functions:
//• A function called by main that asks the user for the number of employees in the 
//company. This value should be returned as an int. (The function accepts no argu
//ments.)
//• A function called by main that accepts one argument: the number of employees in 
//the company. The function should ask the user to enter the number of days each 
//employee missed during the past year. The total of these days should be returned as 
//an int.
//• A function called by main that takes two arguments: the number of employees 
//in the company and the total number of days absent for all employees during 
//the year. The function should return, as a double, the average number of days 
//absent. (This function does not perform screen output and does not ask the user 
//for input.)
//Input Validation: Do not accept a number less than 1 for the number of employees. Do 
//not accept a negative number for the days any employee missed.

#include<iostream>
using namespace std;

int employees()
{
	int employees;
	cout<<"please enter number of employees :"<<endl;
	cin>>employees;
	return employees;
}

int totalDays(int employees)
{
	int days;
	int total = 0;
	for(int i = 1 ;i <= employees ; i++){
		cout<<"number of days missed by employee no. "<<i<<endl;
		cin>>days;
		while(days<0){
			cout<<"Invalid"<<endl;
			cin>>days;
		}
		total += days;
	}
	return total;
}

double getAverage(int employees , int days)
{
	return days/employees;
}

int main()
{
	int employee = employees();
	int totaldays = totalDays(employee);
	double average = getAverage (employee , totaldays);
	cout<<"average days absent:"<<average<<endl;
	return 0;
}

