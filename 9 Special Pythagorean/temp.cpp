#include <iostream>
#include <vector>
#include <algorithm>
#include "../tools/vectors.cpp"


using namespace std;

vector<vector<int>> Triplets(int limit);

int main(){

    vector<vector<int>> list = Triplets(1000);

    for(vector<int> triplet : list){
        PrintVec(triplet);
        cout << endl;
    }

    return 0;
}

vector<vector<int>> Triplets(int limit){
    int a, b, c = 0;
    int m = 2;
    vector<vector<int>> triplets;
    vector<int> tmp;

    while (c < limit) {
        for (int n = 1; n < m; ++n) {
            a = (m * m) - (n * n);
            b = 2 * m * n;
            c = (m * m) + (n * n);

            if (c > limit)
                break;

            tmp.push_back(a);
            tmp.push_back(b);
            tmp.push_back(c);
            triplets.push_back(tmp);
            tmp.clear();
        }
        ++m;
    }
    return triplets;
}