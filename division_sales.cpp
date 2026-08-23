//Write a program that determines which of a company’s four divisions (Northeast, 
//Southeast, Northwest, and Southwest) had the greatest sales for a quarter. It should 
//include the following two functions, which are called by main:
//• double getSales() is passed the name of a division. It asks the user for a division’s 
//quarterly sales figure, validates the input, then returns it. It should be called once for 
//each division.
//• void findHighest() is passed the four sales totals. It determines which is the larg
//est and prints the name of the high-grossing division, along with its sales figure.
//Input Validation: Do not accept dollar amounts less than $0.00.

#include<iostream>
using namespace std;
double getsales(string division){
	
      double sales;
	  cout<<"Enter the quarterly sales for " << division << "division : "<<endl;
	  cin>>sales;
	  while(sales < 0)
	  {
	  	cout<<"Invalid entery . Please try again"<< endl;
	  	cin>>sales;
	  }
	return sales;
}
  
void findhighest(double se , double sw , double ne , double nw)
{
    double highest = ne;
	string name = "NorthEast";
	if(se > highest)
	{
     	highest = se;
		name = "SouthEast";
		}	
	if(sw > highest)
	{
		highest = sw;
		name = "SouthWest";
	}
	if(nw > highest)
	{
		highest = nw;
		name = "NorthWest";
		}
		cout<<"highest sales = "<<name<<":"<<"highest"<<highest<<endl;
}
int main()
{
	double ne , se , sw , nw;
	se=getsales("SouthEast");
	ne=getsales("NorthEast");
	sw=getsales("SouthWest");
	nw=getsales("NorthWest");
	findhighest(ne,se,nw,sw);
	return 0;
}
