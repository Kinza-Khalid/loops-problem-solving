//Write a program that generates a random number and asks the user to guess what the 
//number is. If the user’s guess is higher than the random number, the program should 
//display “Too high, try again.” If the user’s guess is lower than the random number, the 
//program should display “Too low, try again.” The program should use a loop that 
//repeats until the user correctly guesses the random number.

#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main()
{
  	srand(time(0));
  	int random_number = rand() % 100 + 1;
  	int guess;
  	int total_guesses;
  	cout<<"guess a number between 1 and 100"<<endl;
  	cin>>guess;
  	while(guess != random_number){
  		if(guess > random_number){
  			cout<<"number is too large select another"<<endl;
  			cin>>guess;
		  }
		  if(guess < random_number){
		  	cout<<"number is too small select another"<<endl;
		  	cin>>guess;
		  }
		  total_guesses += guess;
	  }
	  cout<<"you guess the correct number"<<endl;
	  cout<<"the total numebr of guesses are:"<<total_guesses<<endl;
	  return 0;
}

