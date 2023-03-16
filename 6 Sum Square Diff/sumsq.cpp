#include <iostream>
#include <vector>
#include <algorithm>
#include "math.h"
#include "../tools/vectors.cpp"

using namespace std;

int main(){

    vector<int> list = MakeVec(1, 100),
                listSquared;
    
    for(int i = 0; i < list.size(); i++){
        listSquared.push_back(pow(list[i], 2));
    }

    int sumSquared = pow(VecSum(list), 2),
        squaredSum = VecSum(listSquared);

        cout << sumSquared - squaredSum << endl;

    return 0;
}