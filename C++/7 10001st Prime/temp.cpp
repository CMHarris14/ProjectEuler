#include <iostream>
#include <vector>
#include <algorithm>
#include "../tools/primes.cpp"

using namespace std;

int main(){

    vector<int> primes = GetPrimes(50000000);
    cout << primes[10000] << endl;

    return 0;
}