#include <iostream>
//Select one of three service quotes. Prefer the lowest price, then the shortest turnaround when prices tie, then the lowest quote number if there is still a tie.
int main() {
    double quote1, quote2, quote3;
    int duration1, duration2, duration3;
    std::cout << "Enter the first price and duration:";
    std::cin >> quote1 >> duration1;
    std::cout << "Enter the second price and duration:";
    std::cin >> quote2 >> duration2;
    std::cout << "Enter the third price and duration:";
    std::cin >> quote3 >> duration3;

    if(quote1 < quote2 && quote1 < quote3){
        std::cout << "The first business quotes are the best!";
    }
    else if(quote2 < quote1 && quote2 < quote3){
        std::cout << "The second business quotes are the best!";
    }
    else if(quote3 < quote1 && quote3 < quote2){
        std::cout << "The third business quotes are the best!";
    }
    else if(quote1 == quote2 && quote2 == quote3){
        if(duration1 < duration2 && duration1 < duration3){
            std::cout << "The first business quotes are the best!";
        }
        else if(duration2 < duration1 && duration2 < duration3){
            std::cout << "The second business quotes are the best!";
        }
        else if(duration3 < duration1 && duration3 < duration2){
            std::cout << "The third business quotes are the best!";
        }
        else if(duration1 == duration2 && duration2 == duration3){
            std::cout << "The business quotes are the same!";
        }
    }
    return 0;
}