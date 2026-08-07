#include <iostream>
#include <cmath>

// Function declarations
void showMenu();
double calculate3DDistance(double x1, double y1, double z1, double x2, double y2, double z2);
double calculateFPS(double msPerFrame);

int main() {
    int choice = 0;
    std::cout << "====================================\n";
    std::cout << "      ACADEMIC DEV CALCULATOR     \n";
    std::cout << "====================================\n";

    do {
        showMenu();
        std::cout << "Enter your selection (1-3): ";
        std::cin >> choice;

        if (choice == 1) {
            double x1, y1, z1, x2, y2, z2;
            std::cout << "\nEnter coordinates for Point A (x y z): ";
            std::cin >> x1 >> y1 >> z1;
            std::cout << "Enter coordinates for Point B (x y z): ";
            std::cin >> x2 >> y2 >> z2;
            
            double distance = calculate3DDistance(x1, y1, z1, x2, y2, z2);
            std::cout << "The precise 3D distance is: " << distance << "\n\n";
        } 
        else if (choice == 2) {
            double ms;
            std::cout << "\nEnter milliseconds per frame (e.g., 16.6): ";
            std::cin >> ms;
            
            double fps = calculateFPS(ms);
            std::cout << "Target Performance: " << fps << " FPS\n\n"; 
        }
    } while (choice != 3);

    std::cout << "Exiting calculator framework. Systems closed.\n";
    return 0;
}

// Display interface options
void showMenu() {
    std::cout << "1. Calculate 3D Vector Distance\n";
    std::cout << "2. Convert Frame Times to FPS\n";
    std::cout << "3. Exit Framework\n";
}

// Mathematical calculation for 3D space vector distance
double calculate3DDistance(double x1, double y1, double z1, double x2, double y2, double z2) {
    return std::sqrt(std::pow(x2 - x1, 2) + std::pow(y2 - y1, 2) + std::pow(z2 - z1, 2));
}

// Performance conversion logic
double calculateFPS(double msPerFrame) {
    if (msPerFrame <= 0) return 0; // Prevent dividing by zero anomalies
    return 1000.0 / msPerFrame;
}
