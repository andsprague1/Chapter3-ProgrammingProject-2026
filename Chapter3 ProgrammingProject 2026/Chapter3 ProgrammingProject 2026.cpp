// Chapter3 ProgrammingProject 2026.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>



int main()
{
    double propertyValue;
    double assessedValue;
    double priooptyTax;
    const double ASSESSMENT_FACTOR = .6;
    const double TAX_RATE = .0075;
    //Input propertyValue
    
    std::cout << "This program calculates property tax and assessed\n";
    std::cout << "value then displays it to the user" << std::endl;
    std::cout << "Please enter a property Value:";
    
    std::cin >> propertyValue;
    //  assessedValue = propertyValue * .6
     
    assessedValue = propertyValue * ASSESSMENT_FACTOR;
    
    //  propertyTax = assessedValue * .0075
    
    priooptyTax = assessedValue * TAX_RATE;
    
    //  output assessedValue
    //  output propertyTax


    std::cout << std::fixed << std::setprecision(2);
    std::cout << "The assessed value of the property is $" << assessedValue;
    std::cout << std::endl;
    std::cout << "The tax for property is $" << priooptyTax;
    std::cout << std::endl;



    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
