#include <iostream>
//Determine whether a social media design is portrait, landscape, or square.
int main() {
    int widht, height;
    std::cout << "Enter widht: ";
    std::cin >> widht;
    std::cout << "Enter height: ";
    std::cin >> height;

    std::cout << "The design is ";
    if(widht == height){
        std::cout << "square.";
    }
    else if(widht < height){
        std::cout << "portrait.";
    }
    else if(widht > height){
        std::cout << "landscape.";
    }
    return 0;
}