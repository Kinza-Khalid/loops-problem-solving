// Sales Bar Chart
//Write a program that asks the user to enter today’s sales for five stores. The program 
//should then display a bar graph comparing each store’s sales. Create each bar in the bar 
//graph by displaying a row of asterisks. Each asterisk should represent $100 of sales.
#include<iostream>
using namespace std;
int main()
{
   int sales;
   for(int store=1 ; store <= 5 ; store++)
   {
   	cout<<"Enter today's sales for store "<<store<<":"<<endl;
   	cin>>sales;
   while(sales<0)
   {
   	cout<<"Invalid input . Please enter again"<<endl;
   	cin>>sales;
   }
   cout<<"SALES BAR CHART"<<endl;
   cout<<"(EACH * = $100)"<<endl;
   int stars = sales / 100;
   cout<<"Store"<<store<<" "<<":"<<endl;
   for(int i = 1 ; i<=stars;i++)
   {
   	cout<<"*";
}
   cout<<endl;
}
   return 0;
}
