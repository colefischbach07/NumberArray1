#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

class NumberArray
{
private:

    static const int DEFAULT_SIZE = 10;

    int size;
    double* data;

public:

    NumberArray(int s = DEFAULT_SIZE);


    ~NumberArray();


    void setNumber(int index, double value);


    double getNumber(int index) const
    {
        if (index >= 0 && index < size)
        {
            return data[index];
        }
        return 0.0;
    }


    double getMin() const;
    double getMax() const;
    double getAverage() const;


    void print() const;
};

#endif



