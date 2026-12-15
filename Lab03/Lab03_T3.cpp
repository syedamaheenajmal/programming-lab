/*
Name: Syeda Maheen Ajmal
Roll no: 2026-SE-24
Date: 15 Dec,2026
Purpose:
*/
#include <iostream>
#include<cmath>
#include <iomanip>
using namespace std;
int main()
{
	double weightKg, heightCm, heightM, bmi;
	cout<<"Weight (kg): ";
	cin>> weightKg;
	cout<<"Height (cm): ";
	cin>>heightCm;
	heightM = heightCm / 100;
	bmi = weightKg / pow(heightM, 2);
	cout << fixed << setprecision(2);
	cout << "Height (m) : "<<heightM<<endl;
	cout << "BMI        : "<<bmi<<endl;
	cout << "BMI rounded: "<<static_cast<int>(round(bmi))<<endl;
	return 0;
	}
