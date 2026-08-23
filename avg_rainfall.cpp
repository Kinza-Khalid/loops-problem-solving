//Write a program that uses nested loops to collect data and calculate the average rainfall 
//over a period of years.
// The program should first ask for the number of years
//  The outer loop will iterate once for each year.
// The inner loop will iterate 12 times, once for each 
//month. Each iteration of the inner loop will ask the user for the inches of rainfall for 
//that month.
//After all iterations, the program should display the number of months, the total inches 
//of rainfall, and the average rainfall per month for the entire period.
//Input Validation: Do not accept a number less than 1 for the number of years. Do not 
//accept negative numbers for the monthly rainfall

#include<iostream>
using namespace std;
int main()
{
	int years;
	
	int inches;
	
	int totalinches = 0;
	
	int totalmonths;
	
	int average;
	
	cout<<"Enter number of years : "<<endl;
	cin>>years;
	
     while(years < 1)
     
	    {
          cout << "Invalid input. Enter again: ";
        cin >> years;
                      }
                      
	for(int year = 1 ; year <= years ; year++)
	{   
		for(int month = 1 ; month <= 12 ; month ++)
		{
			cout<<"enter the inches of rainfall for"<<" "<<month<<" "<<"month"<<endl;
			cin>>inches;
			
		while(inches < 0)
        {
          cout << "Invalid inches. Enter again: ";
          cin >> inches;
                        }
                        
			totalinches += inches;
		}
	}
	
	totalmonths = years * 12;
	
	 average = totalinches/totalmonths;
	 
		cout<<"total number of months = " << totalmonths  <<endl;
		
		cout<<"total inches of rainfall = "<<totalinches<< endl;
		
		cout<<"Average of the rainfall is : "<< average <<endl;
		
	return 0;
}
