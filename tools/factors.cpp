#include <iostream>
#include <vector>
#include "math.h"
#include "primes.cpp"

using namespace std;

template<class T>
vector<T> Factors(T num){
    vector<T> factors;
    T tmp;
    
    for(T i = 1; i < sqrt(num); i++){
        if(num % i == 0){
            factors.push_back(i);
            if(!(i == num/i)){
                factors.push_back(num/i);
            }
        }
    }
    return factors;
}


vector<int> PrimeFactors(int num){
    vector<int> pfactors,
                primes = GetPrimes(num);
    bool finished = false;

    while(!finished){
        for(int i : primes){
            if(num % i == 0){
                num = num/i;
                pfactors.push_back(i);
                break;
            }
            
            if(num == 1){finished = true;}
        }
    }
    
    return pfactors;
}