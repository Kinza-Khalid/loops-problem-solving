//Write a program that asks the user for a positive integer value. The program should use 
//a loop to get the sum of all the integers from 1 up to the number entered. For example, 
//if the user enters 50, the loop will find the sum of 1, 2, 3, 4, . . ., 50.
//Input Validation: Do not accept a negative starting number

#include<iostream>
using namespace std;
int main()
{
	int n;
	int sum=0;
	int count = 0;
	cout<<"enter a positive number"<<endl;
	cin>>n;
	if(n<0)
	{
		cout<<"not accepted"<<endl;
	}
	else{
	
	while(count <= n) //while loop
	{
		sum = sum+n;
		count = count+1;
	
	}
}
	cout<<"sum of numbers is:"<<sum<<endl;
}
//do{                     //do while loop
//	sum = sum+n;
//	count = count+1;
//}while(count <= n);
//	cout<<"sum of numbers is:"<<sum<<endl;
//}

//{
//		int sum = 0;
//	int count = 0;
// for(int i = 1 ; i<=40 ;i++)  //for loop
//{
//	sum = sum+i;
//	count++;
//}
//	cout<<"sum of numbers is:"<<sum<<endl;
//}
