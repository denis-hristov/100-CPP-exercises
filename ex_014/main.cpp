#include <iostream>
//Calculate a practice engagement rate from views, likes, comments, and shares. A viewer can take more than one action.
int main() {
    int views, likes, comments, shares;
    std::cout << "Write view count: ";
    std::cin >> views;
    std::cout << "Write number of likes: ";
    std::cin >> likes;
    std::cout << "Write number of comments: ";
    std::cin >> comments;
    std::cout << "Write share count: ";
    std::cin >> shares;

    double engagement = comments 
        + ((comments - shares) > 0 ? ((comments - shares)*0.75):0)
        + ((shares - likes) > 0 ? ((shares - likes)*0.25):0);
    double engagement_p = engagement / views * 100.0;
    
    std::cout << "Your post engagement rate is " << engagement_p << "%";
    return 0;
}