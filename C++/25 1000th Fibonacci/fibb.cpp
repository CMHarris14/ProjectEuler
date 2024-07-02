#include <iostream>
#include <vector>
#include <algorithm>
#include "../tools/bigint.h"
#include "../tools/vectors.cpp"

using namespace std;

int main(){
    vector<bigint> fibb = {1,1};
    int i = 2;

    bool done = false;
    while(!done){
        fibb.push_back(fibb[i-1] + fibb[i-2]);
        if(bigintTstring(fibb[i]).length() >= 1000){
            done = true;
            cout << i+1 << ": " << fibb[i] << endl;
        }
        i++;
    }

    return 0;
}