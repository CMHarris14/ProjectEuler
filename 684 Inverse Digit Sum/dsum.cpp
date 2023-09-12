#include <iostream>
#include <vector>
#include <algorithm>
#include <math.h>
#include "../tools/bigint.h"

using namespace std;

bigint dsum(int num);
bigint smallest_sum(int num);
vector<bigint> fibonacci(int count);
bigint mondo_sum(int num);
bigint mod_sum(bigint num1, bigint num2);

const int FIB_MAX = 90;
const bigint MOD = 1000000007;

class bigNum{
    public:

        bigNum(int leading, int nines){
            this->leading = leading;
            this->nines = nines;
        }

        int leading = 0,
            nines = 0;
}

int main(){


    return 0;
}

//S(k), Returns the sum of smallest digit sums from 1 to k.
bigint dsum(int k){
    bigint sum = 0;
    for(int i = 1; i <= k; i++){
        sum = mod_sum(sum, smallest_sum(i));
    }
    return sum;
}

//s(n), Returns the smallest number with the digit sum n.
bigint smallest_sum(int n){
    string value;
    int nines = floor(n / 9);
    for(int i = 0; i < nines; i++){
        value += "9";
    }
    value = to_string(n % 9) + value;

    bigint sum = value;
    sum = sum % MOD;
    return sum;
}

vector<bigint> fibonacci(int count){
    vector<bigint> fib;
    fib.push_back(0);
    fib.push_back(1);
    for(int i = 2; i <= count; i++){
        fib.push_back((fib[i - 1] + fib[i - 2]) % MOD);
    }
    return fib;
}

bigint mondo_sum(int num){
    bigint sum = 0;
    vector<bigint> fib = fibonacci(num);
    for(int i = 2; i <= num; i++){
        //sum += dsum(fib[i]);
    }
    return sum;
}

bigint mod_sum(bigint num1, bigint num2){
    return (num1 % MOD + num2 % MOD) % MOD;
}