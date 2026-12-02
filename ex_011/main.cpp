#include <iostream>
//Compare the monthly budget available for tools with their cost. Show whether the budget is sufficient and by how much.
int main() {
    double budget, expense;
    std::cout << "Enter your budget: ";
    std::cin >> budget;
    std::cout << "Enter your expenses: ";
    std::cin >> expense;

    if(budget < 0 || expense < 0){
        std::cout << "Error: numbers should be positive!";
        return 1;
    }

    if(budget >= expense){
        std::cout << "Budget is enouph! You have " << budget - expense << "€ profit.";
    }
    else if(budget < expense){
        std::cout << "Budget is not enouph! You need " << expense - budget << "€ to cover your expenses.";
    }
    return 0;
}