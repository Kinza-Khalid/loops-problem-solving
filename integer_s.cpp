//Write a program with a loop that lets the user enter a series of integers. The user should 
//enter -99 to signal the end of the series. After all the numbers have been entered, the 
//program should display the largest and smallest numbers entered.
#include<iostream>
using namespace std;
int main()
{
	int num; 
	cout<<"Enter a number "<<endl;
	cin>>num;
	int largest;
	int smallest;
       if(num == -99){
       	cout<<"program ending here........"<<endl;
	   }
	   largest = smallest = num;
	   while(num != -99){
	   	if(num > largest)
	   	largest = num;
	   	if(num < smallest)
	   	smallest = num;
	   	cout<<"Keep entering integers (-99 to stop )"<<endl;
	   	cin>>num;
	   }
	   cout<<"The largest number is"<<" "<<largest<<" "<<endl;
	   cout<<"The smallest number is"<<" "<<smallest<<" "<<endl;
	return 0;
													}
