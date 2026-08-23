//Write a function named coinToss that simulates the tossing of a coin. When you call 
//the function, it should generate a random number in the range of 1 through 2. If the 
//random number is 1, the function should display “heads.” If the random number is 2, 
//the function should display “tails.” Demonstrate the function in a program that asks 
//the user how many times the coin should be tossed, then simulates the tossing of the 
//coin that number of times.

#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
void coinToss()
{
	int num = rand() % 2 + 1;
	if(num==1){
		cout<<"heads"<<endl;
	}
	else{
		cout<<"tails"<<endl;
	}
}
int main()
{
	srand(time(0));
	int tosses;
	cout<<"How many times do you want to toss the coin?"<<endl;
	cin>>tosses;
	for(int i = 1 ; i <= tosses ; i++)
	{
		cout<<"toss"<< i <<":";
		coinToss();
	}
	return 0;
}
