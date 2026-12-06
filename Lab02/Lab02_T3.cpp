/*
Lab: 02
Name:Syeda Maheen Ajmal
Roll No:2026-SE-24
Date:08-12-26
Purpose:Bug hunt -fix 5 bugs in the starter code
*/
#include <iostream>
using namespace std;
int main()
{
	const int PASS_MARKS = 50;
	int quiz1=18; //Bug 1: variable name cannot start with a digit (1stQuiz),renamed to quiz1
	char grade= 'B'; //Bug 2: char needs single quotes, double quotes make a string
	double cgpa= 3.45; //Bug 3: iny dropped the decimal part and printed 3,so use double
   	//PASS_MARKS= 40; //Bug 4: a const variable cannot be changed, so this line was removed
   	int semester= 1; //Bug 5:semester was never declared, so it is declared here
   	cout<<"Quiz 1\t\t: "<<quiz1<<endl;
   	cout<<"Grade\t\t: "<<grade<<endl;
   	cout<<"CGPA\t\t: "<<cgpa<<endl;
   	cout<<"Pass marks\t: "<<PASS_MARKS<<endl;
   	cout<<"Semester\t: "<<semester<<endl;
   	return 0;
}
