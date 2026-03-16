/*
Programmer: Frank Sisbarro
Date: March 3rd 2026
Filenamme: Chapter4Ex10.cpp
Requirements:
Write a program that asks the use to enter the month (in integer form 1-12) and the year. 
The program should then display the number of days in that month. Use the following to 
identify if the given year is a leap year:
determine if the year is divisble by 100, then if it also divisible
by 400 it is also a leap year.
if the year is not divisble by 100, then see if it is divisible by 4, 
if it is, then it is a leap year.
1. Get info from user
    1a. prompt user for month and year
    1b. store month and year
2. Determine if the year is a leap year
    2a. if leap year, add one day to feb (2)
3. Display days
*/

#include <iostream>

using namespace std;

int main()
{
    int month, day, year;
    cout << "please enter the month as a single digit between 1-12 (Ex. Jan =1)" << endl;
    cin >> month;
    cout << "please enter the year" << endl;
    cin >> year;

    if (month == 1||month==3||month==5||month==7||month==9||month==11) {
        day = 31;
    }
    else if (month == 4||month==6||month==8||month==10||month==12) {
        day = 30;
    }
    else {
        day = 28;
    }
    //leap year check for february
    if (month == 2) {
        if (year % 100 == 0) {
            if (year % 400 == 0) {
                day += 1;
            }
        }
        else if (year % 4 == 0) {
            day += 1;
        }
        cout << day << " days";
    }
    else {
        cout << day<<" days";
    }

    
  
  
}

