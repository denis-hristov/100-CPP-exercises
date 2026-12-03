#include <iostream>
#include <string>
#include <vector>
#include <cstddef>
//Check whether a scheduled dog walk overlaps a work meeting on the same day. Each interval includes its start and excludes its end.
int main() {
    std::string start_walk, end_walk, start_work, end_work;
    std::cout << "Enter start and end time of each dog walk and work meeting: ";
    if(!(std::cin >> start_walk >> end_walk >> start_work >> end_work)){
        std::cout << "Please enter four times!";
        return 1;
    }

    std::vector <std::string> all_times {start_walk, end_walk, start_work, end_work};
    std::vector<int> all_times_m(all_times.size());

    for (std::size_t i = 0; i < all_times.size(); ++i) {
        const auto& time = all_times[i];
        const auto colon = time.find(':');

        if (colon == std::string::npos) {
            all_times_m[i] = std::stoi(time);
        } else {
            const int hours = std::stoi(time.substr(0, colon));
            const int minutes = std::stoi(time.substr(colon + 1));
            all_times_m[i] = hours * 60 + minutes;
        }
    }

    if(all_times_m[0] < all_times_m[1] 
        && all_times_m[1] <= all_times_m[2] 
        && all_times_m[2] < all_times_m[3]){
        std::cout << "All times are write!\n";
    }
    else{
        std::cout << "Wrong timestem!";
        return 2;
    }


    std::string walk = std::to_string(all_times_m[1] - all_times_m[0]);
    std::string work = std::to_string(all_times_m[3] - all_times_m[2]);


    int hours, minutes;
    if(all_times_m[1] - all_times_m[0] >= 60){
        hours = (all_times_m[1] - all_times_m[0]) / 60;
        minutes = (all_times_m[1] - all_times_m[0]) % 60;
        walk = std::to_string(hours) + ':' + std::to_string(minutes);
    }
    if(all_times_m[3] - all_times_m[2] >= 60){
        hours = (all_times_m[3] - all_times_m[2]) / 60;
        minutes = (all_times_m[3] - all_times_m[2]) % 60;
        work = std::to_string(hours) + ':' + std::to_string(minutes);
    }

    std::cout << "Your dog walk is " << walk << '\n';
    std::cout << "Your work meeting is " << work << '\n';
    return 0;
}