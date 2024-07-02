#include <iostream>
#include <vector>
#include <algorithm>
#include <math.h>

using namespace std;

vector<int> GetPrimes(int limit){
    vector<bool> is_prime(limit + 1, true);
    vector<int> primes;

    is_prime[0] = is_prime[1] = false;

    for(int i = 2; i <= limit; i++){
        if(is_prime[i]){
            primes.push_back(i);
            for(long long int j = pow(i, 2); j <= limit; j += i) {
                is_prime[j] = false;
            }
        }
    }
    return primes;
}

bool IsPrime(int n) {
    if (n < 2) {
        return false;
    }

    std::vector<bool> is_prime(n + 1, true);

    is_prime[0] = is_prime[1] = false;

    for (int i = 2; i * i <= n; ++i) {
        if (is_prime[i]) {
            for (int j = i * i; j <= n; j += i) {
                is_prime[j] = false;
            }
        }
    }

    return is_prime[n];
}