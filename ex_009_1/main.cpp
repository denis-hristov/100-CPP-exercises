#include <iostream>
// Calculate the balance expenses from income
int main() {
    double salary;
    std::cout << "Enter your salary: ";
    std::cin >> salary;
    double expenses = salary * 0.55;
    double gifts = salary * 0.05;
    double debt = salary * 0.1;
    double savings = salary * 0.15;
    double investment = salary * 0.15;

    char debt_ask;
    std::cout << "Do you have debt? Y/N " << "\n";
    std::cin >> debt_ask;


    std::cout << "===================" << "\n";
    std::cout << "Your salary: " << expenses + gifts + debt + savings + investment  << "€" << "\n";
    std::cout << "-------------------" << "\n";
    std::cout << "Money for expenses: " << expenses << "€" << "\n";
    std::cout << "Money for gifts: " << gifts << "€" << "\n";
    if(std::tolower(debt_ask) == 'y'){
        std::cout << "Money for debt: " << debt << "€" << "\n";
    }
    std::cout << "Money for savings: " << savings << "€" << "\n";
    if(std::tolower(debt_ask) == 'y'){
    std::cout << "Money for investment: " << investment << "€" << "\n";
    }
    else{
    std::cout << "Money for investment: " << investment + debt << "€" << "\n";
    }
    std::cout << "===================" << "\n";

    return 0;
}