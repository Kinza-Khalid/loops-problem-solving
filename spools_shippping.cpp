//The Middletown Wholesale Copper Wire Company sells spools of copper wiring for 
//$100 each. Write a program that displays the status of an order. The program should 
//have a function that asks for the following data:
//• The number of spools ordered
//• The number of spools in stock
//• Whether there are special shipping and handling charges
//(Shipping and handling is normally $10 per spool.) If there are special charges, the 
//program should ask for the special charges per spool.
//The gathered data should be passed as arguments to another function that displays:
//• The number of spools ready to ship from current stock
//• The number of spools on backorder (if the number ordered is greater than what is 
//in stock)
//• Subtotal of the portion ready to ship (the number of spools ready to ship times 
//$100)
//• Total shipping and handling charges on the portion ready to ship
//• Total of the order ready to ship
//The shipping and handling parameter in the second function should have the default 
//argument 10.00.
//Input Validation: Do not accept numbers less than 1 for spools ordered. Do not accept 
//a number less than 0 for spools in stock or shipping and handling charges.

#include <iostream>
#include <iomanip> 
using namespace std;


void display(int ordered, int stock, int shipping = 10);
void data(int &ordered, int &stock, int &shipping);

void data(int &ordered, int &stock, int &shipping)
{
    char choice;

    
    do {
        cout << "Enter the number of spools ordered: ";
        cin >> ordered;
        if (ordered < 1) {
            cout << "Invalid input! Spools ordered must be at least 1." << endl;
        }
    } while (ordered < 1);

    
    do {
        cout << "Enter the number of spools in stock: ";
        cin >> stock;
        if (stock < 0) {
            cout << "Invalid input! Stock cannot be negative." << endl;
        }
    } while (stock < 0);

    
    cout << "Are there any special shipping charges? (Y/N): ";
    cin >> choice;

    if (choice == 'y' || choice == 'Y') {
        do {
            cout << "Enter the shipping charges per spool: ";
            cin >> shipping;
            if (shipping < 0) {
                cout << "Invalid input! Shipping charge cannot be negative." << endl;
            }
        } while (shipping < 0);
    } 
    else {
        shipping = 10;
    }
}

void display(int ordered, int stock, int shipping)
{
    int ready_to_ship;
    int backorder;
    int subtotal;
    int total_shipping_handling;
    int total_of_order;

    if (ordered <= stock) {
        ready_to_ship = ordered;
        backorder = 0;
    }
    else {
        ready_to_ship = stock;
        backorder = ordered - stock;
    }

    subtotal = ready_to_ship * 100;
    total_shipping_handling = ready_to_ship * shipping; 
    total_of_order = subtotal + total_shipping_handling;

    cout << fixed << setprecision(2);

    cout << "\n----- Order Status -----\n";
    cout << "Spools ready to ship: " << ready_to_ship << endl;
    cout << "Spools on backorder: " << backorder << endl;
    cout << "Subtotal: $" << subtotal << endl;
    cout << "Shipping & Handling: $" << total_shipping_handling << endl;
    cout << "Total Ready to Ship: $" << total_of_order << endl;
}

int main()
{
    int ordered;
    int stock;
    int shipping = 10; 

    data(ordered, stock, shipping);
    display(ordered, stock, shipping);

    return 0;
}
