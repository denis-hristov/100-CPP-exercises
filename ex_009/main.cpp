#include <iostream>
#include <sstream>
#include <string>
//Given the current time and the number of minutes until you want to publish, calculate the new time of day and how many day boundaries have passed.
int main() {
    std::istringstream date{__DATE__};
    std::string month, hours = __TIME__;
    int day, year, hour, minutes;

    date >> month >> day >> year;
    hour = stoi(hours.substr(0,2));
    minutes = stoi(hours.substr(3,2));

    std::string input;
    std::cout << "In how much time is your next post? ";
    std::cin >> input;

    if(!input.find(':')){
        hour += stoi(input)/60 - stoi(input)%60;
        minutes += stoi(input)%60;
    }
    else{
        hour += stoi(input.substr(0,input.find(':')));
        minutes += stoi(input.substr(input.find(':')+1));
    }

    while(hour >= 24){
        day++;
        bool isLeapYear = year % 4 == 0 && 1;

        if (month == "Jan") {
            if (day > 31) {
                day -= 31;
                month = "Feb";
            }
        } else if (month == "Feb") {
            int daysInFebruary = isLeapYear ? 29 : 28;
        
            if (day > daysInFebruary) {
                day -= daysInFebruary;
                month = "Mar";
            }
        } else if (month == "Mar") {
            if (day > 31) {
                day -= 31;
                month = "Apr";
            }
        } else if (month == "Apr") {
            if (day > 30) {
                day -= 30;
                month = "May";
            }
        } else if (month == "May") {
            if (day > 31) {
                day -= 31;
                month = "Jun";
            }
        } else if (month == "Jun") {
            if (day > 30) {
                day -= 30;
                month = "Jul";
            }
        } else if (month == "Jul") {
            if (day > 31) {
                day -= 31;
                month = "Aug";
            }
        } else if (month == "Aug") {
            if (day > 31) {
                day -= 31;
                month = "Sep";
            }
        } else if (month == "Sep") {
            if (day > 30) {
                day -= 30;
                month = "Oct";
            }
        } else if (month == "Oct") {
            if (day > 31) {
                day -= 31;
                month = "Nov";
            }
        } else if (month == "Nov") {
            if (day > 30) {
                day -= 30;
                month = "Dec";
            }
        } else if (month == "Dec") {
            if (day > 31) {
                day -= 31;
                month = "Jan";
                year++;
            }
        }
        hour -= 24;
    }

    std::cout << "Your next post is on " << month << ' ' << day << ' ' << year << " at " << hour << ':' << minutes;
    return 0;
}