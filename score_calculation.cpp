//Write a program that calculates the average of a group of test scores, where the lowest 
//score in the group is dropped. It should use the following functions:
//• void getScore() should ask the user for a test score, store it in a reference param
//eter variable, and validate it. This function should be called by main once for each 
//of the five scores to be entered
//• void calcAverage() should calculate and display the average of the four highest 
//scores. This function should be called just once by main and should be passed the 
//five scores.
//• int findLowest() should find and return the lowest of the five scores passed to it. 
//It should be called by calcAverage, which uses the function to determine which of 
//the five scores to drop.
//Input Validation: Do not accept test scores lower than 0 or higher than 100

#include<iostream>
using namespace std;
void getScore(int &score)
{
  do{
  	cout<<"Enter the test score (0-100) :";
  	cin>>score;
  	if(score < 0 || score > 100){
  		cout<<"Invalid score!"<<endl;
  		cin>>score;
	  }
  }while(score < 0 || score > 100);
}
int findLowest(int s1 , int s2 , int s3 , int s4 , int s5)
{
	int lowest = s1;
	if(s2 < lowest)
	lowest = s2;
	if(s3 < lowest)
	lowest = s3;
	if(s4 < lowest)
	lowest = s4;
	if(s5 < lowest)
	lowest = s5;
	return lowest;
}
void calculateAverage(int s1,int s2, int s3,int s4,int s5)
{
	int lowest = findLowest(s1 , s2 , s3 , s4 , s5);
	double average = (s1 + s2 + s3 + s5 - lowest ) / 4.0 ;
    cout<<"average of the four highest score ="<< average <<endl;
}
int main()
{
	int score1, score2 , score3 , score4 , score5;
	getScore(score1);
	getScore(score2);
	getScore(score3);
	getScore(score4);
	getScore(score5);
	calculateAverage(score1 , score2 , score3 , score4 , score5);
	return 0;
}
