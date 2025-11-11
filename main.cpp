/**
 * @file main.cpp
 * @brief Main client program for the ShapeFile Parser.
 *
 * This program reads shape data from a file, validates it, and calculates
 * areas. It handles all file and data exceptions.
 *
 * @author [Your Name Here]
 * @date [Current Date]
 * @version 1.0
 */

#include <iostream>
#include <fstream>      // For file I/O (ifstream)
#include <string>       // For std::string
#include <iomanip>      // For std::setprecision
#include <stdexcept>    // For std::invalid_argument

#include "GeometryUtils.h"
#include "Exceptions.h"
#include "FileUtils.h"      // NEW: Include the file utility header

using namespace std;

/**
 * @brief Main entry point for the ShapeFile Parser.
 *
 * This function contains all client logic. It handles:
 * 1. Prompting for an initial filename.
 * 2. Calling the file-opening utility.
 * 3. Reading the file line by line.
 * 4. Catching ParseException for unknown shape types.
 * 5. Catching std::invalid_argument for invalid shape dimensions.
 *
 * No other functions or classes should be defined in this file.
 */

int main() {
    // Set up clean console output for floating point numbers
    cout << fixed << setprecision(2);

    string filename;
    ifstream file;
    int lineNumber = 0;

    // --- 1. File Opening Logic ---
    cout << "Enter filename:";
    cin >> filename;

    // Call the new utility function to handle the entire file-opening process.
    // We pass 'file' by reference to be opened, and 'filename' by value.
    openFileForReading(file, filename);


    // --- 2. File Parsing Logic ---
    cout << "--- Processing Shapes ---" << endl;
    string shapeType;

    // STUDENT TODO: Wrap the entire 'while' loop in a try...catch block
    // that catches a ParseException.

    // Read from the file one "word" at a time
    while (file >> shapeType) {
        try {
            lineNumber++;

            if (shapeType == "square") {
                try {
                    double side;
                    file >> side;
                    double area = calculateArea(side); // Call library function
                    cout << "Line " << lineNumber << ": Square Area: " << area << endl;
                }
                catch (invalid_argument& e) {
                    cout << "Error: " << e.what() << std::endl;
                }
            }
            else if (shapeType == "rectangle") {
                try {
                    double length, width;
                    file >> length >> width;
                    double area = calculateArea(length, width); // Call overloaded library function
                    cout << "Line " << lineNumber << ": Rectangle Area: " << area << endl;
                }
                catch (invalid_argument& e) {
                    cout << "Error: " << e.what() << endl;
                }
            }
            else if (shapeType == "circle") {
                try {
                    double radius;
                    file >> radius;
                    double area = calculateCircleArea(radius); // Call library function
                    cout << "Line " << lineNumber << ": Circle Area: " << area << endl;
                }
                catch (invalid_argument& e) {
                    cout << "Error: " << e.what() << endl;
                }
            }
            else if (shapeType == "triangle") {
                try {
                    double base;
                    double height;

                    file >> base >> height;
                    double area = calculateTriangleArea(base, height);
                    cout << "Line " << lineNumber << ": Triangle Area: " << area << endl;
                }
                catch (invalid_argument& e) {
                    cout << "Error: " << e.what() << endl;
                }
            }
            else if (shapeType == "hexagon") {
                try {
                    double side;
                    file >> side;
                    double area = calculateHexagonArea(side);
                    cout << "Line " << lineNumber << ": hexagon Area: " << area << endl;
                }
                catch (invalid_argument& e) {
                    cout << "Error: " << e.what() << std::endl;
                }
            }
            else if (shapeType == "cuboid") {
                try {
                    double length, width, height;
                    file >> length >> width >> height;

                    double area = calculateCuboidVolume(length, width, height);
                    cout << "Line " << lineNumber << ": Cuboid Area: " << area  << endl;
                }
                catch (invalid_argument& e) {
                    cout << "Error: " << e.what() << endl;
                }
            }
            else {
                throw ParseException("Line " + to_string(lineNumber) + ": Error: Unknown shape type: " + shapeType);
            }
        }
        catch (const ParseException& e) {
            cout << e.what() << endl;
        }
    }


    // --- 3. Cleanup ---
    cout << "--- Processing Complete ---" << endl;
    file.close();

    return 0; // Successful execution
}

