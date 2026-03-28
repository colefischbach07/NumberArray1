#include "NumberArray.h"
#include <iostream>


NumberArray::NumberArray(int s)
{

    size = (s > 0) ? s : DEFAULT_SIZE;


    data = new double[size];


    for (int i = 0; i < size; i++)
    {
        data[i] = 0.0;
    }
}


NumberArray::~NumberArray()
{
    if (data != nullptr)
    {
        delete[] data;
        data = nullptr;
    }
    std::cout << " Memory successfully freed. " << std::endl;
}

void NumberArray::setNumber(int index, double value)
{
    if (index >= 0 && index < size)
    {
        data[index] = value;
    }
    else
    {
        std::cerr << "Error: Index " << index << " is out of bounds!" << std::endl;
    }
}

double NumberArray::getMin() const
{
    double lowest = data[0];
    for (int i = 1; i < size; i++)
    {
        if (data[i] < lowest)
        {
            lowest = data[i];
        }
    }
    return lowest;
}

double NumberArray::getMax() const
{
    double highest = data[0];
    for (int i = 1; i < size; i++)
    {
        if (data[i] > highest)
        {
            highest = data[i];
        }
    }
    return highest;
}

double NumberArray::getAverage() const
{
    double total = 0.0;
    for (int i = 0; i < size; i++)
    {
        total += data[i];
    }
    return total / size;
}

void NumberArray::print() const
{
    std::cout << "[ ";
    for (int i = 0; i < size; i++)
    {
        std::cout << data[i] << (i < size - 1 ? ", " : "");
    }
    std::cout << " ]" << std::endl;
}
