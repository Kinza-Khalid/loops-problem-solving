//A particular talent competition has five judges, each of whom awards a score between 
//0 and 10 to each performer. Fractional scores, such as 8.3, are allowed. A performer’s 
//final score is determined by dropping the highest and lowest score received, then aver
//aging the three remaining scores. Write a program that uses this method to calculate a 
//contestant’s score. It should include the following functions:
//• void getJudgeData() should ask the user for a judge’s score, store it in a reference 
//parameter variable, and validate it. This function should be called by main once for 
//each of the five judges.
//• void calcScore() should calculate and display the average of the three scores 
//that remain after dropping the highest and lowest scores the performer received. 
//This function should be called just once by main and should be passed the five 
//scores.
//The last two functions, described below, should be called by calcScore, which uses 
//the returned information to determine which of the scores to drop.
//• int findLowest() should find and return the lowest of the five scores passed to it.
//• int findHighest() should find and return the highest of the five scores passed to it.
//Input Validation: Do not accept judge scores lower than 0 or higher than 10.

 #include<iostream>
 using namespace std;
   void getJudgeData(double &score) {
    cout << "Enter judge score (0 - 10): ";
    cin >> score;
    while (score < 0 || score > 10) {
        cout << "Invalid! Enter score between 0 and 10: ";
        cin >> score;
    }
 }

  int findLowest(double s1 , double  s2 ,double s3 , double  s4 , double s5 )
  {
  	double  lowest = s1;
  	if(lowest > s2)
	lowest = s2;
	if(lowest > s3)
	lowest = s3;
	if(lowest > s4)
	lowest = s4;
	if(lowest > s5)
	lowest = s5;
	return lowest;
  }
  
  int findHighest(double  s1 ,double  s2 ,double s3 ,double  s4 ,double s5 )
  {
  	double  highest = s1;
  	if(highest < s2)
  	highest = s2;
  	if(highest < s3)
  	highest = s3;
  	if(highest < s4)
  	highest = s4;
  	if(highest < s5)
  	highest < s5;
  	return highest;
  }
  
  void calcScore(double  s1 ,double  s2 ,double s3 ,double  s4 ,double s5)
  {
  	double highest = findHighest(s1,s2,s3,s4,s5);
  	double lowest = findLowest(s1,s2,s3,s4,s5);
  	double sum = s1+s2+s3+s4+s5;
  	sum = sum - lowest - highest;
  	double avg = sum / 3.0;
  	cout<<"Final score:"<<avg<<endl;
  }
  
  int main()
  {
  	double s1,s2,s3,s4,s5;
  	getJudgeData(s1);
  	getJudgeData(s2);
  	getJudgeData(s3);
  	getJudgeData(s4);
  	getJudgeData(s5);
  	calcScore(s1,s2,s3,s4,s5);
  	return 0;
  }
  
  

