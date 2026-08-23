//In physics, an object that is in motion is said to have kinetic energy. The following 
////formula can be used to determine a moving object’s kinetic energy:
//KE 5 1?2 mv2
//The variables in the formula are as follows: KE is the kinetic energy, m is the object’s 
//mass in kilograms, and v is the object’s velocity, in meters per second.
//Write a function named kineticEnergy that accepts an object’s mass (in kilograms) 
//and velocity (in meters per second) as arguments. The function should return the 
//amount of kinetic energy that the object has. Demonstrate the function by calling it in 
//a program that asks the user to enter values for mass and velocity.
#include<iostream>
using namespace std;
double kineticEnergy(double mass , double velocity)
{
	cout<<"Enter the mass of an object"<<endl;
	cin>>mass;
	cout<<"Enter the velocity of an object"<<endl;
	cin>>velocity;
	double kineticEnergy = 0.5*((mass*velocity)*(mass*velocity));
	cout<<"Kinetic Energy of the object is :"<<kineticEnergy<<endl;
	return kineticEnergy;
	}
	int main()
	{
		int m;
		int v;
		kineticEnergy(m,v);
		
		return 0;
	}
