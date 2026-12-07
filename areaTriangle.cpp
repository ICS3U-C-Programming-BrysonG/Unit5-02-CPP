// Copyright (c) 2026 Bryson G All rights reserved.
// .
// Created by: Bryson G
// Date: 12,07,2026
// This program calculates the area of a triangle

#include <iostream>
#include <string>

void CalcArea(float height, float base) {
    float area;
    // Calculate the area
    area = (height * base) / 2;
    // Display area
    std::cout << "The area of the triangle is " << area << " cm²";
}

int main() {
    // Get inputs
    std::string height;
    std::string base;
    float height_flo;
    float base_flo;
    std::cout << "Enter the height of the triangle (cm) ";
    std::cin >> height;
    std::cout << std::endl;
    std::cout << "Enter the base of the triangle (cm) ";
    std::cin >> base;
    std::cout << std::endl;
    // Check to see if the inputs are valid
    try {
        height_flo = std::stof(height);
        base_flo = std::stof(base);
        // See if the numbers are negative
        if (height_flo < 0 || base_flo < 0) {
            std::cout << "Please enter a valid number";
            std::cout << std::endl;
        } else {
            CalcArea(height_flo, base_flo);
        }
    }
    catch (std::invalid_argument) {
        std::cout << "Please enter a valid positive number";
        std::cout << std::endl;
    }
}
