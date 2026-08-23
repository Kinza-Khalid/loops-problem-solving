//Running on a particular treadmill you burn 3.6 calories per minute. Write a program that 
//uses a loop to display the number of calories burned after 5, 10, 15, 20, 25, and 30 minutes.
#include<iostream>
using namespace std;
int main()
{  int calories_burned;
// int i = 0;
//   while(i<=30){                    //while loop
//   	i=i+5;
//   	calories_burned=i*3.6;
//   		cout<<"calories burned after"<<" "<<i<<" "<<"minutes"<<" "<<"="<<" "<<calories_burned<<endl;
//   }
 for(int i = 0 ; i<=30 ; i=i+5 )
 {
 		calories_burned=i*3.6;
 		cout<<"calories burned after"<<" "<<i<<" "<<"minutes"<<" "<<"="<<" "<<calories_burned<<endl;
 }
	return 0;
}
