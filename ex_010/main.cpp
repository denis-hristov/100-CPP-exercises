#include <iostream>
//Find the minimum number of service sales needed to reach a chosen monthly revenue target. Use the given figures as a practice calculation.
int main() {
    double target, revenue;
    std::cout << "Enter target revenue: ";
    std::cin >> target;
    std::cout << "Enter the revenue pre sale: ";
    std::cin >> revenue;

    int sales = target / revenue;
    if(target > revenue * sales){
        sales++;
    }

    std::cout << "You have to make " << sales << " sales to reach your target revenue.";
    return 0;
}