#include <iostream>
#include <vector>
#include <algorithm>
#include "math.h"
#include "../tools/vectors.cpp"

using namespace std;

const int MAX = 1000;

int main(){

    vector<int> longest, test;

    for(int j = 6; j < MAX; j++){
        int ShortHyp = floor(j/3);
        int a, b, rem;

        test.push_back(j);
        for(int i = ShortHyp; i < j-2; i++){
            rem = j - i;
            for(a = 1; a < rem; a++){
                b = rem - a;
                if(pow(a, 2) + pow(b, 2) == pow(i, 2)){
                    if(VecLocation(test, i) == -1){
                        test.push_back(i);
                    }
                }
            }
        }
        if(test.size() > longest.size()){
                longest = test;
                cout << longest.size() << endl;
        }
        test.clear();
    }
    PrintVec(longest);
    return 0;
}