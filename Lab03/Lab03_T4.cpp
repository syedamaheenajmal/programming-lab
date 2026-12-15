/*
Lab: Lab3
Name: Syeda Maheen Ajmal
Roll no:2026-SE-24
Date: 15 Dec,2026
Purpose: To find and fix common logic and syntax bugs like operator precedence, integer division and wrong operators
*/
#include <iostream>
using namespace std;

int main()
{
    int quiz1 = 7, quiz2 = 8, quiz3 = 9;
    double fahrenheit = 98.6;
    int obtained = 45, total = 60;
    int bonus = 10;

    // Bug1 division was happening first, so added brackets
    double average = (quiz1 + quiz2 + quiz3) / 3.0;

    // Bug2 5/9 was becoming 0, so used 5.0/9.0
    double celsius = 5.0 / 9.0 * (fahrenheit - 32);

    // Bug3 obtained/total was becoming 0, so multiplied by 100 first
    double percentage = obtained * 100.0 / total;

    // Bug4 it was =+ , correct is +=
    bonus += 5;

    // Bug5 % does not work on 17.5, so used 17
    int leftover = 17 % 4;

    cout << "Average    : " << average << endl;
    cout << "Celsius    : " << celsius << endl;
    cout << "Percentage : " << percentage << endl;
    cout << "Bonus      : " << bonus << endl;
    cout << "Leftover   : " << leftover << endl;

    return 0;
}
