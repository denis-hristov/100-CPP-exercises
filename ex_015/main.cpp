#include <iostream>
#include <iomanip>
//Apply these quantity discounts for practice. Up to 9 shirts receive no discount, 10 through 49 receive 5 percent, and 50 or more receive 10 percent.
int main() {
    int quantity;
    std::cout << "Enter a quantity of T-Shirsts you walnt to order: " << '\n';
    std::cin >> quantity;
    const double price_p = 34.99;
    double price = quantity * price_p;
    if(quantity >= 10 && quantity < 50){
        price *= 0.95;
    }
    else if(quantity >= 50){
        price *= 0.90;
    }
    
    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Your final order price is " << price << "€";
    return 0;
}