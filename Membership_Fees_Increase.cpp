//A country club, which currently charges $2,500 per year for membership, has announced 
//it will increase its membership fee by 4 percent each year for the next 6 years. Write a 
//program that uses a loop to display the projected rates for the next 6 years.
#include<iostream>
using namespace std;
int main()
{  double fee =2500;

	for(int i = 0 ; i<=6 ; i++)
	{
     fee = fee*1.04;
       	cout<<"projected rate for year"<<" "<<i<<" "<<"is ="<<" "<<fee<<endl;
	}
}

