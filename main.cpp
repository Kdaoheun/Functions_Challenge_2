//Author: Kobe Daoheung
//Date: 1/19/26
//Assignment: Student Grade Management with Reference Parameters

#include <iostream>
#include <limits>

void inputGrades(double& g1, double& g2, double& g3) {   // Input grade function
    std::cout << "Enter the first grade (0-100): ";
    while (!(std::cin >> g1) || g1 < 0 || g1 > 100) {  // Check for positive integer grade for each input
        std::cout << "Please enter a number between 0 and 100:";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    std::cout << "Enter the second grade (0-100): ";
    while (!(std::cin >> g2) || g2 < 0 || g2 > 100) {
        std::cout << "Please enter a number between 0 and 100:";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    std::cout << "Enter the third grade (0-100): ";
    while (!(std::cin >> g3) || g3 < 0 || g3 > 100) {
        std::cout << "Please enter a number between 0 and 100:";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

double calculateAverage(const double g1, const double g2, const double g3) {    // Average calculation
    return (g1 + g2 + g3) / 3.0;
}

char getLetterGrade(const double average) { // Letter grade fuction
    if (average >= 90) {
        return 'A';
    }
    else if (average >= 80) {
        return 'B';
    }
    else if (average >= 70) {
        return 'C';
    }
    else if (average >= 60) {
        return 'D';
    }
    else {
        return 'F';
    }
}

int main() {
    double grade1 = 0, grade2 = 0, grade3 = 0;    // Grade set to 0 incase user selects other options before option 1
    int choice;
    double average;

    do {
        std::cout << "Grade Management Tool" << std::endl;
        std::cout << "1. Input Grades" << std::endl;
        std::cout << "2. Calculate and Display Average" << std::endl;
        std::cout << "3. Assign and Display Letter Grade" << std::endl;
        std::cout << "4. Exit" << std::endl;
        std::cin >> choice;

        while (std::cin.fail () || choice < 1 || choice > 4) {      // Check for valid choice
            std::cout << "Please enter a number between 1 and 4:";
            std::cin.clear ();
            std::cin.ignore (std::numeric_limits<std::streamsize>::max(), '\n');
            std::cin >> choice;
        }

        switch (choice) {
            case 1:{
                std::cout << "Enter Grades" << std::endl;
                inputGrades(grade1, grade2, grade3);
                break;
            }
            case 2: {
                average = calculateAverage(grade1, grade2, grade3);
                std::cout << "Average Grade:" << average << std::endl;
                break;
            }
            case 3: {
                average = calculateAverage(grade1, grade2, grade3);
                std::cout << "Letter Grade: " << getLetterGrade(average) << std::endl;
                break;
            }
            case 4: {
                std::cout << "Exiting Program, Goodbye" << std::endl;
                break;
            }
            default:
                std::cout << "Invalid Choice" << std::endl;
                break;
        }
    } while (choice != 4);
    return 0;
}