#include <iostream>
#include <vector>
#include <algorithm>
#include "../tools/vectors.cpp"
#include "../tools/pythagorean.cpp"


using namespace std;

vector<vector<int>> Triplets(int limit);

int main(){

    vector<vector<int>> list = Triplets(1000);

    for(vector<int> triplet : list){
        if(VecSum(triplet) == 1000){
            cout << triplet[0]*triplet[1]*triplet[2] << endl;
        }
    }


    return 0;
}
