// Pennies for Pay
//Write a program that calculates how much a person would earn over a period of time 
//if his or her salary is one penny the first day and two pennies the second day, and con
//tinues to double each day. The program should ask the user for the number of days. 
//Display a table showing how much the salary was for each day, and then show the 
//total pay at the end of the period. The output should be displayed in a dollar amount, 
//not the number of pennies.
//Input Validation: Do not accept a number less than 1 for the number of days worked.

#include<iostream>
using namespace std;
int main()
{
   int days;
   	cout<<"enter number of days : "<<endl;
   	cin>>days;
   while(days<1)	
   {
      cout << "Invalid input. Enter a number greater than or equal to 1: ";
        cin >> days;
   }
   double pennies=1;
   double totalpennies=0;
   cout<<"\nday\tsalary ($) \n"<<endl;
   cout<<"---------------------"<<endl;
   for(int day = 1 ; day <= days ; day++)
   {
   	 double dollars = pennies / 100;
   	 pennies = pennies * 2;
   	 totalpennies=totalpennies + pennies;
   	 cout<<day<<"\t"<<dollars<<endl;
   }
   cout<<"---------------------"<<endl;
   cout<<"Total Amount = "<<totalpennies/100<<endl;
}
