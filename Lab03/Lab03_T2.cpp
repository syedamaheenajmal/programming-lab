/*
Lab : Lab03
Name: Syeda Maheen Ajmal
Roll no: 2026-SE-@$
Date: 15 Dec,2026
purpose: To use integer division and modolus operator to convert a number of seconds into hours, minutes, seconds
*/
#include <iostream>
using namespace std;
int main()
{
	int totalSeconds;
	int hours, remaining, minutes, seconds;
	cout<<"Enter total seconds: ";
	cin>>totalSeconds;
	hours         = totalSeconds / 3600;
	remaining     = totalSeconds % 3600;
	minutes       = remaining / 60;
	seconds       = remaining % 60;
	cout<< totalSeconds << "seconds = "
	    <<hours<< " h "
	    <<minutes<< " min "
	    <<seconds<< " s " <<endl;
    return 0;
}
