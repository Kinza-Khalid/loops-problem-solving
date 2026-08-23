//Write a program that asks the user for a positive integer no greater than 15. The pro
//gram should then display a square on the screen using the character ‘X’. The number 
//entered by the user will be the length of each side of the square. For example, if the 
//user enters 5, the program should display the following:
//XXXXX
//XXXXX
//XXXXX
//XXXXX
//XXXXX

#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"enter a positive integer"<<endl;
	cin>>n;
	for(int i = 1 ; i <= n ; i++)
	{
		for(int j = 1 ; j <= n ; j++)
		{
				cout<<"X";
		}
		cout<<endl;
	}
	return 0;	
}

