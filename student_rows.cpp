//A teacher has asked all her students to line up according to their first name. For exam
//ple, in one class Amy will be at the front of the line, and Yolanda will be at the end. 
//Write a program that prompts the user to enter the number of students in the class, 
//then loops to read that many names. Once all the names have been read, it reports 
//which student would be at the front of the line and which one would be at the end of 
//the line. You may assume that no two students have the same name.
//Input Validation: Do not accept a number less than 1 or greater than 25 for the number 
//of students.

#include<iostream>
using namespace std;
int main()
{
	int total_students;
	cout<<"enter the number of students"<<endl;
	cin>>total_students;
	string name;
	cout<<"enter name"<<endl;
	cin>>name;
	string first_name;
	string last_name;
first_name = last_name = name;
	while(total_students < 1 || total_students > 25)
	{
		cout<<"Invalid input . Please enter again"<<endl;
		cin>>total_students;
	}
	for(int i = 2 ; i<= total_students ; i++)
	{
		cout<<"enter a name of student : "<<endl;
		cin>>name;
		if(name < first_name)
		first_name = name;
		if(name > last_name)
		last_name = name;
	}
	
	cout<<"In front of line"<<" "<<first_name<<" "<<"will be standing"<<endl;
	cout<<"In last of line"<<" "<<last_name<<" "<<"will be standing"<<endl;
	return 0;
}
