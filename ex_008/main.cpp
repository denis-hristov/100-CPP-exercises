#include <iostream>
//Estimate the memory needed for one uncompressed frame from a video or visualization. Each channel uses exactly one byte.
int main() {
    std::cout << "Video resolution memory\n";
    int width, height, channels;
    std::cout << "Write width, height and channals: ";
    std::cin >> width >> height >> channels;

    int bytes = width * height * channels;
    double mib = bytes / 1048576.0;

    std::cout << "Memory in bytes: " << bytes << " bytes\n";
    std::cout << "Memory in MiB: " << mib << " MiB\n";
    return 0;
}