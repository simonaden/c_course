#ifndef CLASSDATE_H
#define CLASSDATE_H

#include <iostream>
#include <string>

using namespace std;

string weekday_arr[7] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
string month_arr[12] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
int days_per_month[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

class Date {
private:
    int weekday;
    int day;
    int month;
    int year;

public:
    Date() {}

    Date(string wd, int d, string m, int y){
        for (int i = 0; i < 7; i++) {
            if (weekday_arr[i] == wd) {
                weekday = i;
                break;
            }
        }
        for (int j = 0; j < 12; j++) {
            if(month_arr[j] == m) {
                month = j;
                break;
            }
        }
        day = d;
        year = y;
    }
    
    int getYear() {
        return year;
    }

    bool isSunday() {
        return (weekday == 6) ? true : false;
    }

    void addMonth() {

        if (month == 1 && ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))) {
            weekday = (weekday + days_per_month[month] + 1) % 7;

        } else {    
            weekday = (weekday + days_per_month[month]) % 7;
        }
        month = (month + 1) % 12;
        if (month == 0) {
            year += 1;
        }
    };

    void print() {
        cout << weekday_arr[weekday] << ", " << month_arr[month] << " " << day << ", " << year << endl;
    }
};

#endif