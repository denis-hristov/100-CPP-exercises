#include <iostream>
//Compare a measured guitar tempo with a target tempo. A difference of up to and including 5 BPM is within range.
int main() {
    int tempo, mesure;
    std::cout << "Enter a tempo of the song in BPM: ";
    std::cin >> tempo;
    std::cout << "Enter your tempo of the song in BPM: ";
    std::cin >> mesure;

    if(tempo < 20 || tempo > 300){
        std::cout << "The tempo must be between 20 and 300 BPM: ";
        std::cin >> tempo;
    }

    if(mesure < 20 || mesure > 300){
        std::cout << "Your tempo must be between 20 and 300 BPM: ";
        std::cin >> mesure;
    }

    if(tempo < 20 || tempo > 300 || mesure < 20 || mesure > 300){
        std::cout << "Error";
        return 1;
    }

    if(tempo == mesure || abs(tempo - mesure) < 5 || abs(mesure - tempo) < 5){
        std::cout << "Your tempo is within range!";
    }
    else if(abs(tempo - mesure) >= 5){
        std::cout << "Your tempo is slower.";
    }
    else if(abs(mesure - tempo) >= 5){
        std::cout << "Your tempo is faster.";
    }
    return 0;
}