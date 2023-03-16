#include <iostream>
#include <vector>
#include <algorithm>
#include "PrimeBox.hpp"

using namespace std;

template <class T>
vector<T> PrimeBox::MakeVector(T start, T end){
    vector<T> tmp;

    for(T i = start; i<=end; i++){
        tmp.push_back(i);
    }

    return tmp;
}

template <class T>
bool PrimeBox::IsPrime(T num){
    bool isPrime = true;
    T i, testMax = sqrt(num);

    if(num == 1){return false;}
    if(!(num == 2) && (num % 2 == 0)){return false;}
    if(!(num == 3) && (num % 3 == 0)){return false;}
    if(!(num == 5) && (num % 5 == 0)){return false;}
    if(!(num == 7) && (num % 7 == 0)){return false;}
    if(!(num == 11) && (num % 11 == 0)){return false;}
    if(!(num == 13) && (num % 13 == 0)){return false;}

    for(i=17; i<=testMax; i = i+2){
        if(num % i == 0){
            isPrime = false;
        }
        if(!isPrime){return false;}
    }
    return isPrime;
}

template <class T>
void PrimeBox::RemoveMultiples(vector<T> & list, T n){
    for(T i = n; i < list.size(); i++){
        if((list[i] % n == 0) && (list[i] != n)){
            list.erase(list.begin()+i);
            i--;
        }
    }
}
