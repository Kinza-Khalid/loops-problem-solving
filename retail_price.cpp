//Write a program that asks the user to enter an item’s wholesale cost and its markup 
//percentage. It should then display the item’s retail price. For example:
//• If an item’s wholesale cost is 5.00 and its markup percentage is 100 percent, then the 
//item’s retail price is 10.00 . If an item’s wholesale cost is 5.00 and its markup percentage 
//is 50 percent, then the 
//item’s retail price is 7.50.
//The program should have a function named calculateRetail that receives the 
//wholesale cost and the markup percentage as arguments and returns the retail price 
//of the item.
//Input Validation: Do not accept negative values for either the wholesale cost of the item 
//or the markup percentage.

#include<iostream>
using namespace std;
double calculateRetail(double wholesale_cost,double markup_percent);
double calculateRetail(double wholesale_cost,double markup_percent)
{
	double retail_price;
	if(wholesale_cost == 0 ||  markup_percent ==  0)
	{
		cout<<"Invalid input"<<endl;
	}
		retail_price = wholesale_cost * (1+markup_percent/100);
	return 	retail_price ;
}
int main()
{
	double cost;
	double markup;
	cout<<"enter the item's wholesale cost "<<endl;
	cin>>cost;
	cout<<"enter the item's markup percentage"<<endl;
	cin>>markup;
	if(cost == 0 ||  markup ==  0)
	{
	cout<<"Invalid input"<<endl;
	cout<<"enter the item's wholesale cost "<<endl;
	cin>>cost;
	cout<<"enter the item's markup percentage"<<endl;
	cin>>markup;
	}
    double retail =	calculateRetail(cost , markup);
	cout<<"the retail price of the item is : "<<retail<<endl;
	return 0;
}

