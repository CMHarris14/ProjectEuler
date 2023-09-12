#include <iostream>
#include <vector>
#include <algorithm>
#include "../tools/factors.cpp"
#include "../tools/vectors.cpp"

using namespace std;
const int start = 100000;

int main(){
    int consecutive = 0,
        current = start;
    bool done = false;
    while(!done){
        vector<int> factors = RemoveDupes(PrimeFactors(current));
        if(factors.size() == 4){
            consecutive++;
            // cout << current << " : " << consecutive << endl;
            // PrintVec(factors);
            // cout << endl;

        }else{
            consecutive = 0;
        }
        if(consecutive == 4){
            cout << current - 3 << endl;
            done = true;
        }
        current++;
    }

    return 0;
}