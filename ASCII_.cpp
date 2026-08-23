//Characters for the ASCII Codes
//Write a program that uses a loop to display the characters for the ASCII codes 0 
//through 127. Display 16 characters on each line.
#include<iostream>
using namespace std;
int main()
//{
//    for(int i = 0 ; i<=127 ; i++) //for loop
//    {
//    	cout<<char(i)<<endl;
//    	if((i+1)%16==0){
//    		cout<<endl;
//		}
//	}
//	return 0;
//}

{    
    int ascii=0;
    while(ascii<=127)  //while loop
{
 cout<<ascii<<":"<<char(ascii)<<endl;
 if((ascii+1)%16==0)
 {
 	cout<<endl;
 }
 ascii++;
}			
}

