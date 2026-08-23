// Distance Traveled
//The distance a vehicle travels can be calculated as follows:
//distance = speed * time
//For example, if a train travels 40 miles per hour for 3 hours, the distance traveled is 
//120 miles.
//Write a program that asks the user for the speed of a vehicle (in miles per hour) and how 
//many hours it has traveled. The program should then use a loop to display the distance the 
//vehicle has traveled for each hour of that time period. Here is an example of the output:
//What is the speed of the vehicle in mph? 40
//How many hours has it traveled? 3
//Hour  Distance Traveled-------------------------------
// 1           40
// 2           80
// 3          120
//Input Validation: Do not accept a negative number for speed and do not accept any 
//value less than 1 for time traveled

#include<iostream>
using namespace std;
int main()
{
	int speed;
	int distance;
	cout<<"Please enter the speed of the vehicle in miles : "<<endl;
	cin>>speed;
	if(speed<0)
	{
		cout<<"Invalid  speed entered "<<endl;
	}
	int hours;
	cout<<"Please enter the total number of hours the vehicle has traveled"<<endl;
	cin>>hours;
	if(hours<1)
	{
		cout<<"Invalid hours entered "<<endl;
	}
      for(int i = 1 ; i <= hours ; i++)
	{
		distance = speed * i;
		cout<<"------------------Hours Distance traveled---------------------"<<endl;
		cout<<"the total distance traveled by the vehicle with a speed of"<<" "<<speed<<" "<<"in"<<" "<<hours<<" "<<"is = "<<" "<<distance<<endl;
			}
			return 0;
}

