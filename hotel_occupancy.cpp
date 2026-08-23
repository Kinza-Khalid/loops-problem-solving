//Write a program that calculates the occupancy rate for a hotel. The program should 
//start by asking the user how many floors the hotel has. A loop should then iterate once 
//for each floor. In each iteration, the loop should ask the user for the number of rooms 
//on the floor and how many of them are occupied. After all the iterations, the program 
//should display how many rooms the hotel has, how many of them are occupied, how 
//many are unoccupied, and the percentage of rooms that are occupied. The percentage 
//may be calculated by dividing the number of rooms occupied by the number of rooms.
//Input Validation: Do not accept a value less than 1 for the number of floors. Do not 
//accept a number less than 10 for the number of rooms on a floor.

#include<iostream>
using namespace std;
int main()
{
   int floors;
   int rooms;
   int occupiedrooms;
   int totalrooms = 0;
   int totaloccupiedrooms = 0;
   	cout<<"enter number of floors : "<<endl;
   	cin>>floors;
   while(floors<1)	
   {
      cout << "Invalid input. Enter a number greater than or equal to 1: ";
        cin >> floors;
   }
   for(int floor=1 ; floor <= floors ; floor++)
   {
   	cout<<"enter number of rooms on this floor:"<<endl;
   	cin>>rooms;
   	while(rooms<10)
    {
      cout << "Invalid input. Enter a number greater than or equal to 10: ";
        cin >> rooms;
   }
   	cout<<"enter number of occupied rooms on this floor:"<<endl;
   	cin>>occupiedrooms;

while(occupiedrooms > rooms)
{
    cout << "Occupied rooms cannot exceed total rooms. Enter again: ";
    cin >> occupiedrooms;
}
   	
   	totalrooms += rooms;
   	totaloccupiedrooms += occupiedrooms;
   }
   int totalunoccupied = totalrooms - totaloccupiedrooms;

  float percentage = (float) totaloccupiedrooms / totalrooms * 100; 
  cout << "Total rooms: " << totalrooms << endl;
cout << "Occupied rooms: " << totaloccupiedrooms << endl;
cout << "Unoccupied rooms: " << totalunoccupied << endl;
cout << "Occupancy rate: " << percentage << "%" << endl;
return 0;
}
