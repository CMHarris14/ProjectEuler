#include <iostream>
#include <vector>
#include <algorithm>
#include "../tools/primes.cpp"
#include "../tools/vectors.cpp"

using namespace std;

int main(){

    cout << VecSum(GetPrimes(2000000)) << endl;

    return 0;
}