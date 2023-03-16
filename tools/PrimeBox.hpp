#pragma once
#include <math.h>

class PrimeBox{
    public:
        template <class T>
        std::vector<T> GetPrimes(T lower, T upper){
            vector<T> tmp = this->MakeVector(lower, upper);
            T maxTestValue = sqrt(upper);
            T currentTest = 0, i = 0;
            while(tmp[i] <= maxTestValue){
                this->RemoveMultiples(tmp, tmp[i]);
                i++;
            }

            return tmp;
        }

        template <class T>
        vector<T> GetPrimeFactors(T lower, T upper){
            vector<T> tmp = this->MakeVector(lower, upper);
            T maxTestValue = sqrt(upper);
            T currentTest = 0, i = 0;

            return tmp;
        }

        template <class T>
        bool IsPrime(T num);
        

    private:
        template <class T>
        std::vector<T> MakeVector(T start, T end);

        template <class T>
        void RemoveMultiples(std::vector<T> & list, T n);
};

#include "PrimeBox.cpp"