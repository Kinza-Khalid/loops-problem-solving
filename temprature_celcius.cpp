//The formula for converting a temperature from Fahrenheit to Celsius is
//C 5 5
//(F 2 32)
//9
//where F is the Fahrenheit temperature and C is the Celsius temperature. Write a func
//tion named celsius that accepts a Fahrenheit temperature as an argument. The func
//tion should return the temperature, converted to Celsius. Demonstrate the function by 
//calling it in a loop that displays a table of the Fahrenheit temperatures 0 through 20 
//and their Celsius equivalents.
#include<iostream>
using namespace std;
float temprature(float fahrenheit){
	cout<<"Enter the temprature in fahrenheit:"<<endl;
	cin>>fahrenheit;
	float celcius =0.55*(fahrenheit - 32);
	cout<<"The temprature in celcius is: "<<celcius<<endl;
	return celcius;
}
int main()
{
	int f;
	temprature(f);
    return 0;
}
