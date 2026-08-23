//Write a program that determines which of five geographic regions within a major city 
//(north, south, east, west, and central) had the fewest reported automobile accidents last 
//year. It should have the following two functions, which are called by main:
//• int getNumAccidents() is passed the name of a region. It asks the user for the 
//number of automobile accidents reported in that region during the last year, vali
//dates the input, then returns it. It should be called once for each city region.
//• void findLowest() is passed the five accident totals. It determines which is the 
//smallest and prints the name of the region, along with its accident figure.
//Input Validation: Do not accept an accident number that is less than 0.

#include<iostream>
using namespace std;
int getNumAccidents(string name){
	
	int Accidents;
	cout<<"Enter the number of reported accidents in "<<name<<endl;
	cin>>Accidents;
	while(Accidents < 0){
		cout<<"Invalid entery . Please enter again "<<endl;
		cin>>Accidents;
		}
		return Accidents;
}
void findlowest(int north , int  south , int west , int east , int centre)
{
	int lowest = north;
	string name = "North";
	if(south < lowest )
	{
		lowest = south;
		name =  "South";
	}
	if(west < lowest)
	{
		lowest = west;
		name = "West";
	}
	if(east < lowest)
	{
		lowest = east;
		name = "East";
	}
	if(centre < lowest)
	{
		lowest = centre;
		name = "Centre";
	}
	cout<<"Lowest number of accidents occured in "<<name<<" which are "<<lowest<<" and it is the safest area to drive "<<endl;
}
int main()
{
	int north , south , east , west , centre;
	north = getNumAccidents("North");
	south = getNumAccidents("South");
	east = getNumAccidents("East"); 
	west =  getNumAccidents("West");
	centre =  getNumAccidents("Centre");
	findlowest(north , south , east , west , centre);
	return 0;
	
}

