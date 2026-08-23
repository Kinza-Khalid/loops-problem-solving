//Suppose you have a certain amount of money in a savings account that earns com
//pound monthly interest, and you want to calculate the amount that you will have 
//after a specific number of months. The formula, which is known as the future value 
//formula, is
//F 5 P 3 (1 1 i)t
//The terms in the formula are as follows:
//• F is the future value of the account after the specified time period.
//• P is the present value of the account.
//• i is the monthly interest rate.
//• t is the number of months.
//Write a program that prompts the user to enter the account’s present value, monthly 
//interest rate, and the number of months that the money will be left in the account. The 
//program should pass these values to a function named futureValue that returns the 
//future value of the account, after the specified number of months. The program should 
//display the account’s future value.

#include<iostream>
#include<cmath>
using namespace std;
int futureValue(double presentValue , double interestRate , double years)
{
	return presentValue * pow((1+interestRate),years);
}
int main()
{
	double pv;
	double i;
	double y;
	cout<<"enter the present value :"<<endl;
	cin>>pv;
	cout<<"enter the interest rate:"<<endl;
	cin>>i;
	i = i/100;
	cout<<"enter the number of years :"<<endl;
	cin>>y;
	cout<<"The future value of the amount is:"<<futureValue(pv,i,y)<<endl;
	return 0;
}
