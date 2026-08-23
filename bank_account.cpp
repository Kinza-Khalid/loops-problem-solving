//Write a program that calculates the balance of a savings account at the end of a period 
//of time. It should ask the user for the annual interest rate, the starting balance, and the 
//number of months that have passed since the account was established. A loop should 
//then iterate once for every month, performing the following:
//A) Ask the user for the amount deposited into the account during the month. (Do not 
//accept negative numbers.) This amount should be added to the balance.
//B) Ask the user for the amount withdrawn from the account during the month. (Do 
//not accept negative numbers.) This amount should be subtracted from the balance.
//C) Calculate the monthly interest. The monthly interest rate is the annual interest rate 
//divided by 12. Multiply the monthly interest rate by the balance, and add the result 
//to the balance.
//After the last iteration, the program should display the ending balance, the total 
//amount of deposits, the total amount of withdrawals, and the total interest earned.

#include<iostream>
using namespace std;
int main()
{
	double annual_rate;
	int start_bal;
	int months;
	int balance;
	int total_amount_deposited;
	cout<<"Pleease enter annual interest rate percent : "<<endl;
	cin>>annual_rate;
	double a = annual_rate/100;
	cout<<"Annual interest rate is: "<<a<<endl;
	cout<<"Please enter starting balance : "<<endl;
	cin>>start_bal;
	cout<<"Please enter number of month that have passed since the account was established : "<<endl;
	cin>>months;
	for(int month = 1 ; month <= months ; month++)
	{
		
		cout<<"Enter the total amount deposited in the account for the month "<<month<<endl;
		cin>>total_amount_deposited;
		if(total_amount_deposited < 0)
		{
			cout<<"Negative amount cannot be accepted.Please enter again"<<endl;
			cin>>total_amount_deposited;
		}
		balance = start_bal + total_amount_deposited;
		total_amount_deposited +=total_amount_deposited;
		cout<<"New balance after deposition is : "<<balance<<endl;
        
        int total_amount_withdrawn;
		cout<<"Enter the total amount withdrawn in the account for the month "<<" "<<month<<" "<<endl;
		cin>>total_amount_withdrawn;
			if(total_amount_withdrawn < 0)
		{
			cout<<"Negative amount cannot be accepted.Please enter again"<<endl;
            cin>>total_amount_withdrawn;
		}
		balance = balance - total_amount_withdrawn;
		cout<<"New balance after withdrawal is : "<<balance<<endl;
		double monthly_interest_rate=annual_rate/12;
		double monthly_interest = monthly_interest_rate/100;
		cout<<"The monthly interest rate is : "<<monthly_interest_rate<<endl;
		cout<<"The amount of monthly interest will be : "<< monthly_interest <<endl;
		cout<<"The monthly interest given on this balance will be :"<<monthly_interest*balance<<endl;
		cout<<"The result after availing interest on the balance amount is : "<<(monthly_interest*balance)+balance<<endl;
	}
	cout<<"The ending balance of the account is :"<<balance<<endl;
	cout<<"The total deposited amount in account is : "<<total_amount_deposited<<endl;
	
}
