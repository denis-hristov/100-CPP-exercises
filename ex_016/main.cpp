#include <iostream>
//Classify a scheduled workout block using the practice categories. Under 30 minutes is short, 30 through 60 minutes is medium, and over 60 minutes is long.
int main() {
    int workout_time;
    std::cout << "How long is your workout in minutes? ";
    std::cin >> workout_time;

    std::cout << "Your workout is ";
    if(workout_time <= 0){
        std::cout << "Error";
    }
    else if(workout_time <= 30){
        std::cout << "short.";
    }
    else if(workout_time <= 60){
        std::cout << "medium.";
    }
    else if(workout_time > 60){
        std::cout << "long.";
    }
    return 0;
}