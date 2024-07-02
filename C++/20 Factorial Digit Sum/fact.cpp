#include <iostream>
#include <vector>
#include <algorithm>
#include "../tools/bigint.h"
#include "../tools/vectors.cpp"

using namespace std;

bigint Factorial(int num);

int main(){
    bigint num = 100;
    cout << digitSum(bigint::big_fact(num)) << endl;


    return 0;
}

bigint Factorial(int num){
    bigint fact = num;
    for(int i = 1; i <= num; i++){
        fact *= i;
    }
    return fact;
}