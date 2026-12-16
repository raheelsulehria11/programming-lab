
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
	//decalaring and initializing the tax rate as const data type so valve is not changed
	const double TaxRate = 0.18;
	// use string data type for items name 
	string Itemsname;
	cout <<"Enter the items name\n";
	// using getline the itmes name are taken as input from user because get line read spaces too
	getline (cin, Itemsname);
	// using double data type for unit price
	double Unitprice;
	cout <<" Enter the Unitprice\n";
	cin >> Unitprice;
	int quantity;
	// using int data type for quantity according to given instructions
	cout <<"Enter the quantity\n";
	cin >> quantity;
	cout <<"--------------BILL--------------\n";
	// using cout statment print the items name
	cout <<"Item Name: " << Itemsname << endl;
	// using doble datatype for subtotal and calculaaaating the subtotal by mutiplying the unit price and quantity
	double subtotal = Unitprice *quantity;
	cout <<"SubTotal : Rs." << subtotal << endl;
	//using double data type for the tax and calculating the tax by multiplying subtotal and taxrate
    double tax = subtotal * TaxRate;
    cout <<"Tax\t : Rs." << tax << endl;
    // total is calculated by the adittion of subtotal and tax using assigment operator
    double total = subtotal + tax;
    cout <<"Total\t : Rs." << total << endl;
    cout <<"---------------------------------\n";
	return 0;
}

