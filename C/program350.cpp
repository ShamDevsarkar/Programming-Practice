#include<iostream>
using namespace std;

class Number
{
    public:
        int *Arr;
        int iLength;

        Number(int iSize)
        {
            cout<<"Inside constructor\n";
            this->iLength = iSize;
            this->Arr = new int[iLength];

        }

        ~Number()
        {
            cout<<"Inside destructor\n";
            delete [] this->Arr;
        }


};

int main()
{
    //step1 : Allocate memory
    Number *number1 = new Number(5);
    Number *number2 = new Number(7);

    //step2 : use the memory

    //step3 : Deallocate the memory
    delete number1;
    delete number2;

    return EXIT_SUCCESS;
}