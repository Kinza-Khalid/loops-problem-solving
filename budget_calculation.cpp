//Write a program that asks the user to enter the amount that he or she has budgeted for 
//a month. A loop should then prompt the user to enter each of his or her expenses for 
//the month and keep a running total. When the loop finishes, the program should dis
//play the amount that the user is over or under budget.

#include<iostream>
using namespace std;
int main()
{
	int budget;
	int expenses;
	int total_expenses;
	cout<<"Enter the amount that you have budgeted for a month : "<<endl;
	cin>>budget;
	cout<<"Enter your total expenses (0 to end) : "<<endl;
	cin>>expenses;
	while(expenses != 0)
	{
		if(expenses < 0)
		{
			cout<<"invalid input.enter again"<<endl;
			cin>>expenses;
			continue;
		}
		total_expenses += expenses;
		cout<<"enter your next expenses"<<endl;
		cin>>expenses;
	}
	cout<<"total expenses ="<<total_expenses<<endl;
	if(total_expenses > budget)
	{
		cout<<"You are over budgeted"<<endl;
	}
	if(total_expenses < budget)
	{
		cout<<"You are under budgeted"<<endl;
	}
	if(total_expenses == budget)
	{
		cout<<"The budget is balanced"<<endl;
	}
	return 0;
}
