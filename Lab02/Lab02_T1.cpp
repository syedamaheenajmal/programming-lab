/*
Lab : 02
Name : Syeda Maheen Ajmal
Roll no : 2026-SE-24
Date: 08-12-26
Purpose : Read students detail and print a record card
*/
#include <iostream>
#include <string>
using namespace std;
int main()
{
	string fullName,rollNo;
	int age;
	double cgpa;
	char section;
	cout <<"Full name\t:";
	getline(cin, fullName);
	cout<<"Roll no\t\t:";
	cin>> rollNo;
	cout<<"Age\t\t:";
	cin>>age;
	cout<<"CGPA\t\t:";
	cin>>cgpa;
	cout<<"Section\t\t:";
	cin>>section;
	cout<<endl;
	cout<<"========== STUDENT RECORD =========="<<endl;
	cout<< "Name\t\t:"<<fullName<<endl;
	cout<< "Roll No\t\t:"<<rollNo<<endl;
	cout<< "Age\t\t:"<<age<<endl;
	cout<< "CGPA\t\t:"<<cgpa<<endl;
	cout<< "Section\t\t:"<<section<<endl;
	cout<<"===================================="<<endl;
	return 0;
}
