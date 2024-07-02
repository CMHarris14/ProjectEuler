#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){

    const int MAX_VALUE = 4000000;
    int term1 = 1, term2 = 2, tmp = 0, total = 0;
    vector<int> terms;

    terms.push_back(2);//simplify the loop check by doing this first

    while(tmp < MAX_VALUE){
        tmp = term1 + term2;
        term1 = term2;
        term2 = tmp;

        if((tmp%2)==0){
            terms.push_back(tmp);
        }
    }

    for(auto val : terms){
        total = total + val;
    }

    cout << total << endl;

    return 0;
}