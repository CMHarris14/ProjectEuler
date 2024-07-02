#include <iostream>
#include <fstream>
#include <vector>
#include "../tools/bigint.h"
#include "../tools/vectors.cpp"

using namespace std;


int main(){
    fstream digitStream;
    digitStream.open("digits");
    vector<bigint> digits;

    string tmp;

    for(int i = 0; i < 100; i++){
        getline(digitStream, tmp);
        digits.push_back(to_bigint(tmp));
    }

    cout << VecSum(digits) << endl;


    return 0;
}