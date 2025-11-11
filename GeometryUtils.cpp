//
// Created by Christopher Vaughn on 10/29/25.
//
/**
 * @file GeometryUtils.cpp
 * @brief Implements the geometry utility functions.
 *
 * This file contains the function definitions for calculating the areas
 * of squares, rectangles, and circles. It is responsible for
 * validating input and throwing exceptions on invalid data.
 *
 * @author [Your Name Here]
 * @date [Current Date]
 * @version 1.0
 */

#include "GeometryUtils.h"
#include <iostream>
#include <stdexcept>    // For std::invalid_argument
#include <string>       // For std::to_string
#include <cmath>

using namespace std;

// available geometric shapes: square, rectangle, circle

/**
 * @brief Calculates the area of a square.
 */
double calculateArea(double side) {
    if (side <= 0) {
        throw invalid_argument("Side cannot be zero or negative: " + to_string(side));
    }
    return side * side;
}

/**
 * @brief Calculates the area of a rectangle (Overloaded).
 */
double calculateArea(double length, double width) {
    if (length <= 0 || width <= 0) {
        throw invalid_argument("Invalid dimensions for rectangle: " + to_string(length) + ", " + to_string(width));
    }
    return length * width;
}

/**
 * @brief Calculates the area of a circle.
 */
double calculateCircleArea(double radius) {
    const double PI = 3.1415926535; // A more precise PI
    if (radius <= 0) {
        throw invalid_argument("Invalid radius for circle " + to_string(radius));
    }

    return PI * radius * radius;
}

/**
 * @brief Calculates the area of a triangle.
 */
double calculateTriangleArea(double base, double height) {
    if (base <= 0 || height <= 0) {
        throw invalid_argument("Invalid dimensions for a triangle: " + to_string(base) + ", " + to_string(height));
    }

    return 0.5 * base * height;
    // try {
    // }
    // catch (invalid_argument& e) {
    //     cout << "Error: " << e.what() << endl;
    //     return 0;
    // }
}

/**
 * @brief Calculates the area of a hexagon.
 */
double calculateHexagonArea(double side) {
    if (side <= 0) {
        throw invalid_argument("Side cannot be zero or negative: " + to_string(side));
    }

    return (3 * sqrt(3) * side * side) / 2.0;
}

/**
 * @brief Calculates the area of a cuboid.
 */
double calculateCuboidVolume(double length, double width, double height) {
        if (length <= 0 || width <= 0 || height <= 0) {
            throw invalid_argument("Invalid dimensions for cuboid: " + to_string(length) + ", " + to_string(width) +  ", " + to_string(height));
        }

        return length * width * height;
}

