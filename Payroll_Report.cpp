//Write a program that displays a weekly payroll report. A loop in the program should 
//ask the user for the employee number, gross pay, state tax, federal tax, and FICA with
//holdings. The loop will terminate when 0 is entered for the employee number. After the 
//data is entered, the program should display totals for gross pay, state tax, federal tax, 
//FICA withholdings, and net pay.
//Input Validation: Do not accept negative numbers for any of the items entered. Do 
//not accept values for state, federal, or FICA withholdings that are greater than the 
//gross pay. If the sum of state tax + federal tax + FICA withholdings for any employee 
//is greater than gross pay, print an error message and ask the user to reenter the data 
//for that employee.

#include<iostream>
using namespace std;
int main()
{
	double emp_no;
	double gross_pay;
	double state_tax;
	double federal_tax;
	double FICA;
	double total_gross = 0;
double total_state = 0;
double total_federal = 0;
double total_FICA = 0;
double total_net = 0;
	while(emp_no != 0)
	{
		cout<<"please enter the employee number :"<<" " <<endl;
		cin>>emp_no;
		cout<<"please enter the gross pay :" << " "<< endl;
		cin>>gross_pay;
		cout<<"please enter the state tax : " << " "<<endl;
		cin>>state_tax;
		cout<<"please enter the federal tax : " << " " << endl;
		cin>>federal_tax;
		cout<<"please enter the FICA : " << " " << endl;
		cin>>FICA;
		if(emp_no < 0 || gross_pay < 0 || state_tax < 0 || federal_tax < 0 || FICA < 0 )
	    {
	    	cout<<"Invalid Input . Please Enter Again "<<endl;
	    	cin>>emp_no;
	    	cin>>gross_pay;
	        cin>>state_tax;
	    	cin>>federal_tax;
	    	cin>>FICA;	
		}
		if(state_tax > gross_pay || federal_tax > gross_pay || FICA > gross_pay)
		{
			cout<<"It is an unacceptable value"<<endl;
		}
		double sum_of_all=state_tax + federal_tax + FICA;
		cout<<"Sum of  the values for checking are : "<<sum_of_all<<endl;
		if(sum_of_all > gross_pay)
		{
			cout<<"Their is an error . please reenter the data for this employee"<<endl;
			cout<<"please enter the employee number :"<<" " <<endl;
		cin>>emp_no;
		cout<<"please enter the gross pay :" << " "<< endl;
		cin>>gross_pay;
		cout<<"please enter the state tax : " << " "<<endl;
		cin>>state_tax;
		cout<<"please enter the federal tax : " << " " << endl;
		cin>>federal_tax;
		cout<<"please enter the FICA : " << " " << endl;
		cin>>FICA;
		}
		total_gross += gross_pay;
		total_state += state_tax;
		total_federal += federal_tax;
		total_FICA += FICA;
		total_net = gross_pay - (state_tax + federal_tax + FICA);
	}
	cout << "Total Gross Pay: " << total_gross << endl;
cout << "Total State Tax: " << total_state << endl;
cout << "Total Federal Tax: " << total_federal << endl;
cout << "Total FICA: " << total_FICA << endl;
cout << "Total Net Pay: " << total_net << endl;
return 0;
}
