/*
filename: NumberArray1.cpp
programmer : cole fischbach
date : 03 / 26 / 2026
purpose :


*/

#include "NumberArray.h"
#include <iostream>
#include <random>

int main()
{
    std::cout << "--- Starting NumberArray Test ---\n" << std::endl;


    int testSize = 8;
    NumberArray myNumbers(testSize);


    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<> dist(1.0, 50.0);

    for (int i = 0; i < testSize; i++)
    {
      
        
        myNumbers.setNumber(i, dist(gen));

    }


    std::cout << " Array: ";
    myNumbers.print();
    std::cout << " Min value: " << myNumbers.getMin() << std::endl;
    std::cout << " Max value: " << myNumbers.getMax() << std::endl;
    std::cout << " Average:   " << myNumbers.getAverage() << std::endl;


    std::cout << "\nAttempting to write to index 99..." << std::endl;
    myNumbers.setNumber(99, 123.45);


    std::cout << "\nCreating a temporary object" << std::endl;
    {
        NumberArray temp(3);
        temp.setNumber(0, 10.5);
        std::cout << " Temporary object created." << std::endl;

    }

    std::cout << "\n--- Test Program Finished ---\n" << std::endl;


    return 0;
}
