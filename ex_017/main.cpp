#include <iostream>
#include <string>
#include <cctype>
#include <cstddef>
#include <vector>
//Decide whether a video is ready to publish based on whether the edit, thumbnail, and description are complete.
std::string to_lower(std::string text){
    for(char& letter : text){
        letter = static_cast<char>(std::tolower(static_cast<unsigned char>(letter)));
    }
    return text;
}

int main() {
    std::string edit, thubnail, description;
    std::cout << "Is the video edited? ";
    std::cin >> edit;
    std::cout << "Is the thubnail ready? ";
    std::cin >> thubnail;
    std::cout << "Is the description ready? ";
    std::cin >> description;

    std::vector<std::string> missing;
    if(to_lower(edit) != "yes"){
        missing.push_back("edit the video");
    }
    if(to_lower(thubnail) != "yes"){
        missing.push_back("make the thubnail");
    }
    if(to_lower(description) != "yes"){
        missing.push_back("write the description");
    } 
    
    if(missing.empty()){
        std::cout << "Your clip is ready to be published.";
    }
    else{
        std::cout << "You stil have to " << missing.front();

        for(std::size_t i = 1; i < missing.size(); ++i){
            std::cout << (i == missing.size() - 1 ? " and " : ", ");
            std::cout << missing[i];
        }
    }
    return 0;
}