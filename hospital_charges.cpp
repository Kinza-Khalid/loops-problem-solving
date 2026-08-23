//Write a program that computes and displays the charges for a patient’s hospital 
//stay. First, the program should ask if the patient was admitted as an inpatient or an 
//outpatient. If the patient was an inpatient, the following data should be entered:
//• The number of days spent in the hospital
//• The daily rate
//• Hospital medication charges
//• Charges for hospital services (lab tests, etc.)
//The program should ask for the following data if the patient was an outpatient:
//• Charges for hospital services (lab tests, etc.)
//• Hospital medication charges
//The program should use two overloaded functions to calculate the total charges. One 
//of the functions should accept arguments for the inpatient data, while the other func
//tion accepts arguments for outpatient information. Both functions should return the 
//total charges.


#include<iostream>
using namespace std;
 int total_charges (int days , int daily_rate , int medication_charges , int service_charges);
 void inpatient(int &days , int &daily_rate , int &medication_charges , int &service_charges);
 int total_charges(int service_charges ,int medication_charges);
  void outpatient(int &service_charges , int &medication_charges);
 
int main()
{   string status;
	cout<<"Enter the status of the patient (outpatient/inpatient)"<<endl;
	cin>>status;
	if(status == "outpatient")
	{   
	int service_charges , medication_charges;
		outpatient(service_charges , medication_charges);
		total_charges(service_charges , medication_charges);
	}
	if(status == "inpatient"){
		int days ,  daily_rate ,  medication_charges ,  service_charges;
		inpatient(days , daily_rate , medication_charges , service_charges);
		total_charges(days , daily_rate , medication_charges , service_charges);
	}
	return 0;
}

 void outpatient(int &service_charges , int &medication_charges)
 {
 	cout<<"enter the service charges of the hospital"<<endl;
 	cin>>service_charges;
 	cout<<"enter the medication charges of patient"<<endl;
 	cin>>medication_charges;
 }
 
 int total_charges(int service_charges ,int medication_charges)
 {
 	cout<<"The total charges for this outpatient service are : "<<service_charges+medication_charges<<endl;
 	return service_charges+medication_charges;
 }
 
 void inpatient(int &days , int &daily_rate , int &medication_charges , int &service_charges)
 {
 	cout<<"enter number of days patient stayed in hospital"<<endl;
 	cin>>days;
 	cout<<"enter the daily rate charged by hospital for staying in hospital"<<endl;
 	cin>>daily_rate;
 	cout<<"enter the service charges of the hospital"<<endl;
 	cin>>service_charges;
 	cout<<"enter the medication charges of patient"<<endl;
 	cin>>medication_charges;
 }
 
 int total_charges (int days , int daily_rate , int medication_charges , int service_charges)
 {
 		cout<<"The total charges for this outpatient service are : "<<(days*daily_rate)+medication_charges+service_charges<<endl;
 		return (days*daily_rate)+medication_charges+service_charges;
 }
