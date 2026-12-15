/*
Lab: Lab 03
Name: Syeda Maheen Ajmal
Roll no: 2026-SE-24
Date:15 Dec,2026
Purpose: To calculate shopping bill with 18% sales tax.
*/
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main()
{
	const double TAX_RATE = 0.18;
	string itemName;
	double price;
	int quantity;
	//Input
	cout<< "Item name   : ";
	getline(cin, itemName);
	cout<< "Unit price  : ";
	cin>> price;
	cout<< "Quantity    :";
	cin>> quantity;
	//Calculations
	double subtotal = price*quantity;
	double tax = subtotal*TAX_RATE;
	double total = subtotal+tax;
	//Output - Bill
	cout << fixed <<setprecision(2);
	cout<<"----------- BILL -----------"<<endl;
	cout<<"Item        : "<<itemName<<endl;
	cout<<"Subtotal    : Rs." <<subtotal<<endl;
	cout<< "Tax(18%)    : Rs." <<tax<<endl;
	cout<< "Total       : Rs." <<total<<endl;
	cout<< "----------------------------"<<endl;
	return 0;
	}
